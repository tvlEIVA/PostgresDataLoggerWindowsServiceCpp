#pragma once
#include <string>
#include "..\DataAccessContracts\IDataReader.h"
#include "..\DataAccessContracts\IDataWriter.h"
class DataAccess
{
private:
	std::string m_connectionString;
	IDataReader* m_dataReader;
	IDataWriter* m_dataWriter;
public:
	DataAccess(std::string connectionString);
	virtual ~DataAccess();

	// Writer
	int DBSaveFolder(const std::string& folderName, const int parentId = -1);
	int DBSaveBlockMinimal(const std::string& blockName, const int folderId);
	bool DBSaveRoll(long time, float roll, long nBlockId = -1, short seq = 0);	

	// Reader
	RollDataModel GetFirstRollAsync(long nBlockId);
};

