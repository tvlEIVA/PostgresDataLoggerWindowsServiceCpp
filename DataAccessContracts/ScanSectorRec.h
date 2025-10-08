#pragma once
#include "SensorRec.h"
#include <vector>
namespace eiva
{
	class ScanSectorRec : public SensorRec
	{
	public:
		class ScanSector
		{
		public:
			ScanSector()
			{
				sector = 0;
				transmitDelay = 0;
			}
			ScanSector(short sec, long delay)
			{
				sector = sec;
				transmitDelay = delay;
			}
			short sector;
			long transmitDelay;
		};

		std::vector<ScanSector> scanSectors;
	};
}