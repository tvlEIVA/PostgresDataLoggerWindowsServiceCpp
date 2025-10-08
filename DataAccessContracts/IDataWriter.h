#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <chrono>

namespace eiva {
	class ScanSectorRec;
	class TPERec;
	class ParameterRec;
}
class EScanRecord;
class CMounting;
class CFilterRangeBearing;
struct PipeTrackerInt;
struct PipeTrackerFloat;
struct ProjectionInfoType;

class IDataWriter {
public:
	virtual ~IDataWriter() = default;

	virtual int DBSaveFolder(const std::string& folderName, const int parentId = -1) = 0;
	virtual int DBSaveBlockMinimal(const std::string& blockName, const int folderId) = 0;

	virtual bool DBSaveSelectedDataSource(short gyroSeq, short motionSeq, short bathySeq, short speedSeq, short posSeq, short heightSeq, long nBlockId) = 0;
	virtual bool DBSaveSelectedMultiSource(short type, short seq = 0, bool bEnabled = true, long nBlockId = -1) = 0;
	virtual bool DBSaveRoll(long time, float roll, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSavePitch(long time, float pitch, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveHeave(long time, float heave, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.) = 0;
	virtual bool DBSaveBathy(long time, float depth, float altitude = -1.f, float pressure = -1.f, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.) = 0;
	virtual bool DBSaveGPSHeight(long time, float height, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveGPSStatus(long time, float HDOP, float VDOP, float PDOP, long satNo, long quality, long fixStatus, std::uint8_t refNo, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveGyro(long time, float heading, float headingCorr = 0.f, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveAuxiliary(long time, float* vals, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveGeodesy(const ProjectionInfoType& m_projsetup, long nBlockId = -1) = 0;
	virtual bool DBSaveDopplerLog(long time, float vx, float vy, float vz, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSavePipetracker(long time, float x, float z, float* channels, long quality = -1, long pipeid = 0, float* flags = NULL, long nBlockId = -1, short seq = 0, PipeTrackerInt* extraInt = NULL, PipeTrackerFloat* extraFloat = NULL) = 0;
	virtual bool DBSaveTide(long time, float tide, long nBlockId = -1, const double& m_dScaleDepth = 1.) = 0;
	virtual bool DBSaveSurfacePressure(long time, float pressure, long nBlockId = -1) = 0;
	virtual bool DBSaveSingleData(long time, int nEchosounder, double data, long nBlockId = -1, const double& m_dScaleDepth = 1.) = 0;
	virtual bool DBSavePosition(long nBlockId, short seq, long time, double east, double north,
		const long* pFix, const double* pKp, const double* pDal, const double* pDol,
		const double* pRadius, const double* pDOP, const short* pQuality, const float* pStdEast, const float* pStdNorth) = 0;
	virtual bool DBSaveDynOffset(long time, double dX, double dY, double dZ, double dStdDev, long nBlockId = -1) = 0;
	virtual bool DBSaveDigitizedLine(double dX, double dY, double dZ, long nCount, long nBlockId = -1) = 0;
	virtual bool DBSaveMagnetometer(long time, float mx, float my, float mz, long nBlockId = -1, short seq = 0) = 0;
	virtual bool DBSaveSequenceLink(int partype, int parseq, int cldtype, int cldseq, long nBlockId = -1) = 0;
	virtual bool DBSaveScan(EScanRecord& scanData, long time, long nHeadIdx, double soundVelocity,
		long nDuration = -1, long nPingNumber = -1, long nBlockId = -1, long nDetectionIdx = 0, short nType = 0x0010, int freq = 0,
		short nNumberOfBeams = 0, char* cBeams = NULL) = 0;
	virtual bool DBSaveScanSector(const eiva::ScanSectorRec sectorRecord, const long blockId, const short headIdx, const long relTime, const short detectionIdx, const short type) = 0;
	virtual bool DBSaveAlarm(long time, double east, double north, std::uint8_t src, const char* type, const char* alarmtxt, long nBlockId = -1) = 0;
	virtual bool DBSaveC_O(double gyro, double bathy, double roll, double pitch, double heave, long nBlockId = -1, short seq = 0, const double& m_dScaleDepth = 1.) = 0;
	virtual bool DBSaveC_O(const eiva::ParameterRec& param, long nBlockId, short seq) = 0;
	virtual bool DBSavePipeDiameter(double meters, long nBlockId = -1, const long filterBlockId = -1) = 0;
	virtual bool DBSaveSoundVelocityLayer(double dDepth, double dVelocity, long nBlockId = -1) = 0;
	virtual bool DBSaveCTDLayer(double dDepth, double dVelocity, double dP, double dDens, double dSal, double dCond, double dTemp, long nBlockId = -1) = 0;
	virtual bool DBSaveSoundVelocity(const std::string& strFileName, std::chrono::system_clock::time_point time, long nLayers, double depth[], double velocity[], long nBlockId = -1) = 0;
	virtual bool DBSaveCTD(int type, std::chrono::system_clock::time_point time, double east, double north, long nLayers,
		double depth[], double velo[], double pres[], double temp[], double cond[], double sali[], double dens[],
		bool& blockExist, long& existingId, const long& m_nID, std::vector<long>& m_CtdBlockIds, std::vector<long>& m_SvpBlockIds) = 0;
	virtual bool DBCreateSurveyBlock(double dWindowMinX, double dWindowMaxX, double dWindowMinZ, double dWindowMaxZ, double dGainCalcGyro,
		bool bUseOnlineSV = false, double dOnlineSVStart = -10., double dOnlineSVEnd = 0., long nBlockId = -1) = 0;
	virtual bool DBSaveSurveySettings(long nBlockId, const std::string& strVessel, const std::string& strArea, const std::string& strJob, const std::string& strClient) = 0;
	virtual bool DBSaveSingleDataSpec(const int nSpecNumber, const long nFlags, const long nDataType, long nBlockId = -1) = 0;
	//virtual bool DBSaveStartTime(const time_t& time, uint16_t milliSeconds, bool bCheckDongle, bool bCheckLite, long nBlockId = -1, long durationms = -1) = 0;
	virtual bool DBSaveMounting(long type, long timeOff = 0, double x = 0.,
		double y = 0., double z = 0., double roll = 0., double pitch = 0.,
		double heading = 0., const std::string& name = "", long nBlockId = -1, short seq = 0, short subType = 0, const double& m_dScaleDepth = 1., const double& m_dScalePos = 1.) = 0;
	//virtual void DBSaveMultibeamSetup(int seq, int beams, int customFlags = 0, int threshold = 0, void* ps = NULL, short type, int os = -1) = 0; //CAN'T DO UI RELATED
	virtual void DBSaveFilterRangeBearingFromVector(int seq, short type, const std::vector<CFilterRangeBearing>& m_vInclFilter, const std::vector<CFilterRangeBearing>& m_vExclFilter) = 0;
	virtual void DBSaveFilterRangeBearingEmpty(int seq, short nType) = 0;

	virtual void InitBulkObjects() = 0;
	virtual void FlushBulkObjects() = 0;
	virtual void FlushPosition() = 0;
	virtual void FlushSVLayers() = 0;

	virtual bool ClearSensors(long nBlockID,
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
		bool m_bAuxiliary) = 0;
};
