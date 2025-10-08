#pragma once
#include <string>

struct EllipsoidDataModel
{
    long    m_ID;
    std::string m_Name;
    double  m_Semi_major_axis;
    double  m_Inverse_flattening;
    long    m_BlockID;
    int     m_SubType;
};