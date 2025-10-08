#pragma once
#include <string>

struct EditReportDataModel
{
    long    m_ID;
    long    m_BlockID;
    std::string m_Header;
    std::string m_XY;
    std::string m_Scan;
    std::string m_Roll;
    std::string m_Pitch;
    std::string m_Heave;
    std::string m_Gyro;
    std::string m_Bathy;
    std::string m_Tide;
    std::string m_Pipetracker;
    std::string m_Doppler;
    std::string m_Altitude;
    std::string m_SingleData;
    std::string m_GPSHeight;
    std::string m_Flags;
    std::string m_Pressure;
    std::string m_Auxiliary;
    std::string m_Alarm;
    std::string m_Acceleration;
    std::string m_RateGyro;
    std::string m_MagneticField;
};
