#include "PostgresDataWriterImpl.h"
#include "../DataAccessContracts/ScanSectorRec.h"

PostgresDataWriterImpl::PostgresDataWriterImpl(std::string connectionString)
{
	m_connectionString = connectionString;
}

PostgresDataWriterImpl::~PostgresDataWriterImpl()
{
}

bool PostgresDataWriterImpl::DBSaveSelectedDataSource(short gyroSeq, short motionSeq, short bathySeq, short speedSeq, short posSeq, short heightSeq, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSelectedMultiSource(short type, short seq, bool bEnabled, long nBlockId)
{
    return false;
}

int PostgresDataWriterImpl::DBSaveFolder(const std::string& folderName, const int parentId)
{
    return 0;
}

int PostgresDataWriterImpl::DBSaveBlockMinimal(const std::string& blockName, const int folderId)
{
    return 0;
}

bool PostgresDataWriterImpl::DBSaveRoll(long time, float roll, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSavePitch(long time, float pitch, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveHeave(long time, float heave, long nBlockId, short seq, const double& m_dScaleDepth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveBathy(long time, float depth, float altitude, float pressure, long nBlockId, short seq, const double& m_dScaleDepth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveGPSHeight(long time, float height, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveGPSStatus(long time, float HDOP, float VDOP, float PDOP, long satNo, long quality, long fixStatus, std::uint8_t refNo, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveGyro(long time, float heading, float headingCorr, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveAuxiliary(long time, float* vals, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveGeodesy(const ProjectionInfoType& m_projsetup, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveDopplerLog(long time, float vx, float vy, float vz, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSavePipetracker(long time, float x, float z, float* channels, long quality, long pipeid, float* flags, long nBlockId, short seq, PipeTrackerInt* extraInt, PipeTrackerFloat* extraFloat)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveTide(long time, float tide, long nBlockId, const double& m_dScaleDepth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSurfacePressure(long time, float pressure, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSingleData(long time, int nEchosounder, double data, long nBlockId, const double& m_dScaleDepth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSavePosition(long nBlockId, short seq, long time, double east, double north, const long* pFix, const double* pKp, const double* pDal, const double* pDol, const double* pRadius, const double* pDOP, const short* pQuality, const float* pStdEast, const float* pStdNorth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveDynOffset(long time, double dX, double dY, double dZ, double dStdDev, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveDigitizedLine(double dX, double dY, double dZ, long nCount, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveMagnetometer(long time, float mx, float my, float mz, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSequenceLink(int partype, int parseq, int cldtype, int cldseq, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveScan(EScanRecord& scanData, long time, long nHeadIdx, double soundVelocity, long nDuration, long nPingNumber, long nBlockId, long nDetectionIdx, short nType, int freq, short nNumberOfBeams, char* cBeams)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveScanSector(const eiva::ScanSectorRec sectorRecord, const long blockId, const short headIdx, const long relTime, const short detectionIdx, const short type)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveAlarm(long time, double east, double north, std::uint8_t src, const char* type, const char* alarmtxt, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveC_O(double gyro, double bathy, double roll, double pitch, double heave, long nBlockId, short seq, const double& m_dScaleDepth)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveC_O(const eiva::ParameterRec& param, long nBlockId, short seq)
{
    return false;
}

bool PostgresDataWriterImpl::DBSavePipeDiameter(double meters, long nBlockId, const long filterBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSoundVelocityLayer(double dDepth, double dVelocity, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveCTDLayer(double dDepth, double dVelocity, double dP, double dDens, double dSal, double dCond, double dTemp, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSoundVelocity(const std::string& strFileName, std::chrono::system_clock::time_point time, long nLayers, double depth[], double velocity[], long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveCTD(int type, std::chrono::system_clock::time_point time, double east, double north, long nLayers, double depth[], double velo[], double pres[], double temp[], double cond[], double sali[], double dens[], bool& blockExist, long& existingId, const long& m_nID, std::vector<long>& m_CtdBlockIds, std::vector<long>& m_SvpBlockIds)
{
    return false;
}

bool PostgresDataWriterImpl::DBCreateSurveyBlock(double dWindowMinX, double dWindowMaxX, double dWindowMinZ, double dWindowMaxZ, double dGainCalcGyro, bool bUseOnlineSV, double dOnlineSVStart, double dOnlineSVEnd, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSurveySettings(long nBlockId, const std::string& strVessel, const std::string& strArea, const std::string& strJob, const std::string& strClient)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveSingleDataSpec(const int nSpecNumber, const long nFlags, const long nDataType, long nBlockId)
{
    return false;
}

bool PostgresDataWriterImpl::DBSaveMounting(long type, long timeOff, double x, double y, double z, double roll, double pitch, double heading, const std::string& name, long nBlockId, short seq, short subType, const double& m_dScaleDepth, const double& m_dScalePos)
{
    return false;
}

void PostgresDataWriterImpl::DBSaveFilterRangeBearingFromVector(int seq, short type, const std::vector<CFilterRangeBearing>& m_vInclFilter, const std::vector<CFilterRangeBearing>& m_vExclFilter)
{
}

void PostgresDataWriterImpl::DBSaveFilterRangeBearingEmpty(int seq, short nType)
{
}

void PostgresDataWriterImpl::InitBulkObjects()
{
}

void PostgresDataWriterImpl::FlushBulkObjects()
{
}

void PostgresDataWriterImpl::FlushPosition()
{
}

void PostgresDataWriterImpl::FlushSVLayers()
{
}

bool PostgresDataWriterImpl::ClearSensors(long nBlockID, bool m_bBathy, bool m_bSingledata, bool m_bDopplerLog, bool m_bGPSHeight, bool m_bGyro, bool m_bMotion, bool m_bPipetracker, bool m_bScan, bool m_bLaser, bool m_bXY, bool m_bAuxiliary)
{
    return false;
}

