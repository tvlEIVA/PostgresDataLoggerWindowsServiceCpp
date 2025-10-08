#pragma once
#include <WinSock2.h>

/** Base class for a sensor record.
 * The class contains status and a timetag
 */
namespace eiva
{
	class SensorRec
	{
		/** Record status */
		int m_Status;
	public:
		enum Status
		{
			Invalid,
			Valid
		};

		/** Content flags, class specific */
		unsigned long m_Flags;

		/** Sec and microseconds local or utc time since 1.1.00:00 1970*/
		timeval m_tvTime;

		/**msec since file/survey/os start*/
		long m_nRelTime;

		/** Sensor index Zero based*/
		int m_nIndex;

		/** Sensor seq also Zero based for now */
		int m_nSeq;

		/** Default constructor */
		SensorRec()
		{
			m_Status = Invalid;
			m_Flags = 0;
			m_tvTime.tv_sec = 0;
			m_tvTime.tv_usec = 0;
			m_nRelTime = INT_MIN;
			m_nIndex = 0;
			m_nSeq = 0;
		}

		/** Special assignment operator. The assignment operator is designed to
		 * Accumulate the contents of multiple records. Take special care of this in
		 * derived classes
		 */
		SensorRec& operator=(const SensorRec& X)
		{
			if ((m_Status == Valid) && (X.m_Status == Valid))
				m_Status = Valid;
			else
				m_Status = Invalid;

			// Result should be a combination of both
			m_Flags |= X.m_Flags;

			m_tvTime.tv_sec = X.m_tvTime.tv_sec;
			m_tvTime.tv_usec = X.m_tvTime.tv_usec;
			m_nRelTime = X.m_nRelTime;
			m_nIndex = X.m_nIndex;
			m_nSeq = X.m_nSeq;

			return *this;
		}

		/** Status information */
		bool IsValid() const
		{
			return (m_Status == Valid);
		}

		/** Set record status */
		void SetStatus(bool bValid)
		{
			m_Status = (bValid) ? Valid : Invalid;
		}

		void SetFlags(unsigned long flags)
		{
			m_Flags = flags;
		}

		void AddFlags(unsigned long flags)
		{
			m_Flags |= flags;
		}

		void RemoveFlags(unsigned long flags)
		{
			m_Flags &= ~flags;
		}

		bool operator < (const SensorRec& other)
		{
			return this->m_nRelTime < other.m_nRelTime;
		}
	};
}