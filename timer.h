#pragma once
#include "types.h"
using namespace types::times;
// This class is a simple timer that can be used to measure the time taken by a block of code. 
// It uses the high resolution clock from the chrono library to measure time in nanoseconds. 
// The timer can be started and stopped, and the elapsed time can be printed in seconds and nanoseconds.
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

		exact_timepoint GetTimePoint();

	public:
		CTimer& operator-(CTimer& _rhs);

	private:
		seconds ConvertNanoToSeconds(std::chrono::nanoseconds _nanoseconds);
		nanoseconds GetTimeDifference(CTimer& _rhs);


	private:
		exact_timepoint m_TimePoint;
};
