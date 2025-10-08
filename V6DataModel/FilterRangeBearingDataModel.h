#pragma once
#include <string>

struct FilterRangeBearingDataModel
{
    long   m_ID;
    long   m_BlockID;
    int    m_Seq;
    bool   m_IncludeFilter;
    bool   m_AngleFilterActive;
    float  m_AngleMin;
    float  m_AngleMax;
    bool   m_RangeFilterActive;
    float  m_RangeMin;
    float  m_RangeMax;
    int    m_Type;
};
