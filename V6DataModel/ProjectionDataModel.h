#pragma once
#include <string>

struct ProjectionDataModel
{
    long        m_ID;
    std::string m_Name;
    long        m_Type;
    long        m_BlockID;
    double      m_Easting;
    double      m_FirstParallel;
    double      m_Latitude;
    double      m_Longitude;
    double      m_Northing;
    double      m_Scale;
    double      m_SecondParallel;
    uint8_t     m_Zone;
    int         m_SubType;
};
