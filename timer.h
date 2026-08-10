#pragma once
#include "types.h"
using namespace types::times;
class CTimer
{
	public:
		CTimer();
		CTimer(const CTimer& _rhs) = delete;
		CTimer(nanoseconds _nanoseconds);

		~CTimer();
	
	public:
		void Start();
		void Stop();
		void PrintTime();

	public:
		CTimer& operator-(CTimer& _rhs);

	private:
		seconds ConvertNanoToSeconds(std::chrono::nanoseconds _nanoseconds);
		nanoseconds GetTimeDifference(CTimer& _rhs);


	private:
		exact_timepoint m_TimePoint;
};
