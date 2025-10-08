#pragma once
#include <string>

struct DatumShiftDataModel
{
    long         m_ID;
    std::string  m_Name;
    long         m_Type;
    long         m_SourceProjection;
    long         m_SourceEllipsoid;
    long         m_DestinationProjection;
    double       m_TranslationX;
    double       m_TranslationY;
    double       m_TranslationZ;
    double       m_RotationX;
    double       m_RotationY;
    double       m_RotationZ;
    double       m_ScaleFactor;
    unsigned char m_Direction;              // BYTE equivalent
    long         m_DestinationEllipsoid;
    long         m_BlockID;
    int          m_SubType;
};
