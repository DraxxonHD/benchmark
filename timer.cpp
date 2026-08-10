#include "timer.h"
#include <chrono>
#include <iostream>

CTimer::CTimer()
	: m_TimePoint()
{
}

CTimer::CTimer(nanoseconds _nanoseconds)
	: m_TimePoint(_nanoseconds)
{
}

CTimer::~CTimer()
{
}

// Capture the current time
void CTimer::Start()
{
	m_TimePoint = std::chrono::high_resolution_clock::now();
}

// Capture the current time and calculate the elapsed time since Start() was called
void CTimer::Stop()
{
	// Get the current time and calculate the elapsed time since Start() was called
	// Store the elapsed time as nanoseconds in m_TimePoint
	auto now = std::chrono::high_resolution_clock::now();
	auto elapsed = std::chrono::duration_cast<nanoseconds>(now - m_TimePoint);
	m_TimePoint = exact_timepoint(elapsed);
}

// Print the elapsed time in seconds and nanoseconds
void CTimer::PrintTime()
{
	seconds elapsedSeconds = ConvertNanoToSeconds(m_TimePoint.time_since_epoch());
	nanoseconds elapsedNanoseconds = std::chrono::duration_cast<nanoseconds>(m_TimePoint.time_since_epoch()) - std::chrono::duration_cast<nanoseconds>(elapsedSeconds);
	std::cout << "Elapsed time: " << elapsedSeconds.count() << "." << elapsedNanoseconds.count() << " seconds" << std::endl;
}

exact_timepoint CTimer::GetTimePoint()
{
	return m_TimePoint;
}

CTimer& CTimer::operator-(CTimer& _rhs)
{
	nanoseconds timeDifference = GetTimeDifference(_rhs);
	CTimer* pNewTimer = new CTimer(timeDifference);
	return *pNewTimer;
}

// Convert nanoseconds to seconds in format x.y where x is the number of seconds and y is the number of nanoseconds
seconds CTimer::ConvertNanoToSeconds(std::chrono::nanoseconds _nanoseconds)
{
	return std::chrono::duration_cast<seconds>(_nanoseconds);
}

nanoseconds CTimer::GetTimeDifference(CTimer& _rhs)
{
	return std::chrono::duration_cast<nanoseconds>(_rhs.m_TimePoint - m_TimePoint);
}
