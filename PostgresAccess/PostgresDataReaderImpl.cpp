#include "PostgresDataReaderImpl.h"
#include <libpq-fe.h>
#include <cstdlib>

PostgresDataReaderImpl::PostgresDataReaderImpl(std::string connectionString)
{
	m_connectionString = connectionString;
}

PostgresDataReaderImpl::~PostgresDataReaderImpl()
{
}

RollDataModel PostgresDataReaderImpl::GetFirstRoll(long nBlockId)
{
    RollDataModel result{}; // default (zeroed)

    if (nBlockId < 0)
        return result;

    PGconn* conn = PQconnectdb(m_connectionString.c_str());
    if (!conn || PQstatus(conn) != CONNECTION_OK)
    {
        if (conn) PQfinish(conn);
        return result;
    }

    std::string blockIdStr = std::to_string(nBlockId);
    const char* values[1] = { blockIdStr.c_str() };
    int isNull[1] = { 0 };

    PGresult* res = PQexecParams(
        conn,
        "SELECT \"Time\", \"Roll\", \"seq\" "
        "FROM \"Roll\" "
        "WHERE \"BlockID\" = $1 "
        "ORDER BY \"Time\" DESC "
        "LIMIT 1;",
        1,
        nullptr,
        values,
        isNull,
        nullptr,
        0
    );

    if (!res || PQresultStatus(res) != PGRES_TUPLES_OK)
    {
        if (res) PQclear(res);
        PQfinish(conn);
        return result;
    }

    if (PQntuples(res) == 1)
    {
        const char* timeTxt = PQgetvalue(res, 0, 0);
        const char* rollTxt = PQgetvalue(res, 0, 1);
        const char* seqTxt = PQgetvalue(res, 0, 2);

        result.m_Roll = rollTxt ? static_cast<float>(std::atof(rollTxt)) : 0.0f;
        result.m_TimeEditData.m_Time = timeTxt ? std::atol(timeTxt) : 0L;
        result.m_TimeEditData.m_BlockID = nBlockId;
        result.m_TimeEditData.m_Seq = seqTxt ? std::atoi(seqTxt) : 0;
        result.m_TimeEditData.m_Status = 0;
    }

    PQclear(res);
    PQfinish(conn);
    return result;
}
