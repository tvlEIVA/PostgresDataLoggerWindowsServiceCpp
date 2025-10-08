#pragma once
#include <string>
#include <ctime>

struct BlockDataModel
{
    int         m_BlockType;
    long        m_Duration;
    std::string m_FileName;
    long        m_FlagsData;
    long        m_FlagsReading;
    long        m_FolderID;
    long        m_ID;
    std::string m_Name;
    long        m_NumberOfValues;
    std::time_t m_StartTime;
    std::time_t m_UTCStartTime;
    int         m_StartTimeMs;
    std::time_t m_LastEditTime;
    std::string m_LastEditApp;
    int         m_Revision;
    unsigned char m_Status;
    int         m_BatchJobStatus;
    std::string m_OpenedByUser;
    std::string m_OpenedByApp;
    std::string m_OpenedByWorkstation;

    double      m_TideXreference;
    double      m_TideYreference;
    double      m_TideZoffset;
    double      m_EstimatedBlockSize;
};
