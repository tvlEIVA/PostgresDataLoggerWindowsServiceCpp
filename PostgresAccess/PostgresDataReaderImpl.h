#pragma once
#include "..\DataAccessContracts\IDataReader.h"
#include <string>

class PostgresDataReaderImpl : public IDataReader
{
private:
	std::string m_connectionString;
public:
	PostgresDataReaderImpl(std::string connectionString);
	virtual ~PostgresDataReaderImpl();

	RollDataModel GetFirstRollAsync(long nBlockId);
};

