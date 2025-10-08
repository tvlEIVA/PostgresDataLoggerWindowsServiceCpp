#include "DataAccess.h"
#include "PostgresDataReaderImpl.h"
#include "PostgresDataWriterImpl.h"

DataAccess::DataAccess(std::string connectionString)
{
	m_connectionString = connectionString;
	m_dataReader = new PostgresDataReaderImpl(connectionString);
	m_dataWriter = new PostgresDataWriterImpl(connectionString);
}

DataAccess::~DataAccess()
{
	delete m_dataReader;
	delete m_dataWriter;
}

int DataAccess::DBSaveFolder(const std::string& folderName, const int parentId)
{
	return m_dataWriter->DBSaveFolder(folderName, parentId);
}

int DataAccess::DBSaveBlockMinimal(const std::string& blockName, const int folderId)
{
	return m_dataWriter->DBSaveBlockMinimal(blockName, folderId);
}

bool DataAccess::DBSaveRoll(long time, float roll, long nBlockId, short seq)
{
	return m_dataWriter->DBSaveRoll(time, roll, nBlockId, seq);
}

RollDataModel DataAccess::GetFirstRollAsync(long nBlockId)
{
	return m_dataReader->GetFirstRollAsync(nBlockId);
}
