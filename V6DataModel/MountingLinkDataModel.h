#pragma once

struct MountingLinkDataModel
{
	long	m_ID;
	long	m_BlockID;
	long	m_MountingID;
	long	m_ParentBlockID;
	long	m_ParentMountingID;
	int		m_SensorType;
	bool	m_Enabled;
	int		m_WeightType;
	float	m_ScaleStd;
	float	m_ScaleRange;
	float	m_StdDevConst;
	int		m_WeightingVersion;
	int		m_WeightingVersionUsed;
};