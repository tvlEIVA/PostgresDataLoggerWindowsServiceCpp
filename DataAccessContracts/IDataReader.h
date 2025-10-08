#pragma once
#include "..\V6DataModel\RollDataModel.h"

class IDataReader {
public:
	virtual ~IDataReader() = default;

	virtual RollDataModel GetFirstRollAsync(long nBlockId) = 0;
};
