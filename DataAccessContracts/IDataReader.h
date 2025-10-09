#pragma once
#include "..\V6DataModel\RollDataModel.h"

class IDataReader {
public:
	virtual ~IDataReader() = default;

	virtual RollDataModel GetFirstRoll(long nBlockId) = 0;
};
