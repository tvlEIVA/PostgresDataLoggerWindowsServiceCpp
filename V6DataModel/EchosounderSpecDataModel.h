#pragma once
#include <string>
#include <ctime>  // For std::time_t or use your preferred time type

struct EchosounderSpecDataModel
{
    long    m_ID;
    long    m_BlockID;
    int     m_EchosounderNumber;
    long    m_Type;
    long    m_PitchCorrected;
    int     m_RollCorrected;
    int     m_CustomFlags;

    int     m_ScanType;          // MBE (16) or Laser (15)
    int     m_NaviScanType;
    int     m_Frequency;
    int     m_BitField;
    float   m_SwatAngle;
    float   m_TransmitBeamWidth;

    // Time represented as time_t or other time type of choice
    std::time_t m_NormalisationTime;

    float   m_BinningAngleFilter;
    float   m_BinningAcrossFilter;
    float   m_BinningExtraFilter;
    bool    m_BinningAngleActive;
    bool    m_BinningAcrossActive;
    bool    m_BinningExtraActive;    
};
