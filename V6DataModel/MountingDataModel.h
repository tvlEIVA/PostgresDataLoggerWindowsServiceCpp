#pragma once
#include <string>

struct MountingDataModel
{
	long		m_ID;
	double		m_X;
	double		m_Y;
	double		m_Z;
	double		m_Roll;
	double		m_Pitch;
	double		m_Heading;
	long		m_BlockID;
	int			m_SensorType;
	long		m_TimeOffset;
	int			m_SubType;
	std::string	m_Name;
};