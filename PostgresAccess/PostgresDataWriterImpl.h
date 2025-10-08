#pragma once
#include "..\DataAccessContracts\IDataWriter.h"

class PostgresDataWriterImpl : public IDataWriter
{
private:
	std::string m_connectionString;
public:
	PostgresDataWriterImpl(std::string connectionString);
	virtual ~PostgresDataWriterImpl();

	// Demo functions
	int DBSaveFolder(const std::string& folderName, const int parentId = -1);
	int DBSaveBlockMinimal(const std::string& blockName, const int folderId);

	bool DBSaveSelectedDataSource(short gyroSeq, short motionSeq, short bathySeq, short speedSeq, short posSeq, short heightSeq, long nBlockId);
	bool DBSaveSelectedMultiSource(short type, short seq = 0, bool bEnabled = true, long nBlockId = -1);
	bool DBSaveRoll(long time, float roll, long nBlockId = -1, short seq = 0);
	bool DBSavePitch(long time, float pitch, long nBlockId = -1, short seq = 0);
	bool DBSaveHeave(long time, float heave, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.);
	bool DBSaveBathy(long time, float depth, float altitude = -1.f, float pressure = -1.f, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.);
	bool DBSaveGPSHeight(long time, float height, long nBlockId = -1, short seq = 0);
	bool DBSaveGPSStatus(long time, float HDOP, float VDOP, float PDOP, long satNo, long quality, long fixStatus, std::uint8_t refNo, long nBlockId = -1, short seq = 0);
	bool DBSaveGyro(long time, float heading, float headingCorr = 0.f, long nBlockId = -1, short seq = 0);
	bool DBSaveAuxiliary(long time, float* vals, long nBlockId = -1, short seq = 0);
	bool DBSaveGeodesy(const ProjectionInfoType& m_projsetup, long nBlockId = -1);
	bool DBSaveDopplerLog(long time, float vx, float vy, float vz, long nBlockId = -1, short seq = 0);
	bool DBSavePipetracker(long time, float x, float z, float* channels, long quality = -1, long pipeid = 0, float* flags = NULL, long nBlockId = -1, short seq = 0, PipeTrackerInt* extraInt = NULL, PipeTrackerFloat* extraFloat = NULL);
	bool DBSaveTide(long time, float tide, long nBlockId = -1, const double& m_dScaleDepth = 1.);
	bool DBSaveSurfacePressure(long time, float pressure, long nBlockId = -1);
	bool DBSaveSingleData(long time, int nEchosounder, double data, long nBlockId = -1, const double& m_dScaleDepth = 1.);
	bool DBSavePosition(long nBlockId, short seq, long time, double east, double north,
		const long* pFix, const double* pKp, const double* pDal, const double* pDol,
		const double* pRadius, const double* pDOP, const short* pQuality, const float* pStdEast, const float* pStdNorth);
	bool DBSaveDynOffset(long time, double dX, double dY, double dZ, double dStdDev, long nBlockId = -1);
	bool DBSaveDigitizedLine(double dX, double dY, double dZ, long nCount, long nBlockId = -1);
	bool DBSaveMagnetometer(long time, float mx, float my, float mz, long nBlockId = -1, short seq = 0);
	bool DBSaveSequenceLink(int partype, int parseq, int cldtype, int cldseq, long nBlockId = -1);
	bool DBSaveScan(EScanRecord& scanData, long time, long nHeadIdx, double soundVelocity,
		long nDuration = -1, long nPingNumber = -1, long nBlockId = -1, long nDetectionIdx = 0, short nType = 0x0010, int freq = 0,
		short nNumberOfBeams = 0, char* cBeams = NULL);
	bool DBSaveScanSector(const eiva::ScanSectorRec sectorRecord, const long blockId, const short headIdx, const long relTime, const short detectionIdx, const short type);
	bool DBSaveAlarm(long time, double east, double north, std::uint8_t src, const char* type, const char* alarmtxt, long nBlockId = -1);
	bool DBSaveC_O(double gyro, double bathy, double roll, double pitch, double heave, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.);
	bool DBSaveC_O(const eiva::ParameterRec& param, long nBlockId, short seq);
	bool DBSavePipeDiameter(double meters, long nBlockId = -1, const long filterBlockId = -1);
	bool DBSaveSoundVelocityLayer(double dDepth, double dVelocity, long nBlockId = -1);
	bool DBSaveCTDLayer(double dDepth, double dVelocity, double dP, double dDens, double dSal, double dCond, double dTemp, long nBlockId = -1);
	bool DBSaveSoundVelocity(const std::string& strFileName, std::chrono::system_clock::time_point time, long nLayers, double depth[], double velocity[], long nBlockId = -1);
	bool DBSaveCTD(int type, std::chrono::system_clock::time_point time, double east, double north, long nLayers,
		double depth[], double velo[], double pres[], double temp[], double cond[], double sali[], double dens[],
		bool& blockExist, long& existingId, const long& m_nID, std::vector<long>& m_CtdBlockIds, std::vector<long>& m_SvpBlockIds);
	bool DBCreateSurveyBlock(double dWindowMinX, double dWindowMaxX, double dWindowMinZ, double dWindowMaxZ, double dGainCalcGyro,
		bool bUseOnlineSV = false, double dOnlineSVStart = -10., double dOnlineSVEnd = 0., long nBlockId = -1);
	bool DBSaveSurveySettings(long nBlockId, const std::string& strVessel, const std::string& strArea, const std::string& strJob, const std::string& strClient);
	bool DBSaveSingleDataSpec(const int nSpecNumber, const long nFlags, const long nDataType, long nBlockId = -1);
	//bool DBSaveStartTime(const time_t& time, uint16_t milliSeconds, bool bCheckDongle, bool bCheckLite, long nBlockId = -1, long durationms = -1) = 0;
	bool DBSaveMounting(long type, long timeOff = 0, double x = 0.,
		double y = 0., double z = 0., double roll = 0., double pitch = 0.,
		double heading = 0., const std::string& name = "", long nBlockId = -1, short seq = 0, short subType = 0, const double& m_dScaleDepth = 1., const double& m_dScalePos = 1.);
	//virtual void DBSaveMultibeamSetup(int seq, int beams, int customFlags = 0, int threshold = 0, void* ps = NULL, short type, int os = -1) = 0; //CAN'T DO UI RELATED
	void DBSaveFilterRangeBearingFromVector(int seq, short type, const std::vector<CFilterRangeBearing>& m_vInclFilter, const std::vector<CFilterRangeBearing>& m_vExclFilter);
	void DBSaveFilterRangeBearingEmpty(int seq, short nType);

	void InitBulkObjects();
	void FlushBulkObjects();
	void FlushPosition();
	void FlushSVLayers();

	bool ClearSensors(long nBlockID,
		bool m_bBathy,
		bool m_bSingledata,
		bool m_bDopplerLog,
		bool m_bGPSHeight,
		bool m_bGyro,
		bool m_bMotion,
		bool m_bPipetracker,
		bool m_bScan,
		bool m_bLaser,
		bool m_bXY,
		bool m_bAuxiliary);
};

