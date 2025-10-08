#pragma once
#include <string>

struct SurveyBlockDataModel
{
    long    m_ID;
    long    m_BlockID;
    long    m_ScanReduction;            // FIXME Temporarily used for holding the m_bTideInverseAirPresCorr bool

    double  m_EastWindowMax;
    double  m_EastWindowMin;
    double  m_GainCalcGyro;
    double  m_NorthWindowMax;
    double  m_NorthWindowMin;
    double  m_PipeDiameter;
    long    m_TimeWindowMax;
    long    m_TimeWindowMin;
    double  m_ZwindowMax;
    double  m_ZwindowMin;
    double  m_XwindowMax;
    double  m_XwindowMin;
    double  m_CTDLayerInterval;         // Hard coded to 1 meter, not shown in GUI
    double  m_CTDProfileInterval;
    long    m_CTDProfileSelection;
    long    m_CTDProfileUsage;
    double  m_OnlineSVEnd;
    double  m_OnlineSVStart;
    int     m_OnlineSVUsage;
    double  m_MaxDOP;
    double  m_TideAirPressureReference;    // 0-level reference
    double  m_TideAirPressureFixed;        // Fixed air pressure default 1.013 Bar
    long    m_TideAirPressureSeqNo;        // Sequence number of bathy sensor holding air pressure
    long    m_TideProfileUsage;             // UseNearest (0) or Interpolate (1)
    long    m_TideAirPressureType;         // Fixed, FromOtherBlock, FromThisBlock
    bool    m_bTideAirPressureCorrection;

    // FIXME: ScanReduction currently used for this, to be replaced
    // int8_t m_TideAirPresCorrDirection;

    double  m_SVLayerInterval;             // Hard coded to 1 meter, not shown in GUI
    double  m_SVProfileInterval;
    long    m_SVProfileSelection;
    long    m_SVProfileUsage;

    std::string m_Client;
    std::string m_Job;
    std::string m_Area;
    std::string m_Vessel;
};
#pragma once
