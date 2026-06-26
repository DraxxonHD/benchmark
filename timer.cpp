#include "timer.h"
#include <iostream>

CTimer::CTimer()
	: m_pTimeCode(new time_t)
	, m_Buffer(new char[s_STRING_BUFFER_SIZE])
{
}

CTimer::CTimer(time_t _timecode)
	: m_pTimeCode(new time_t(_timecode))
	, m_Buffer(new char[s_STRING_BUFFER_SIZE])
{
}

CTimer::CTimer(tm _timestruct)
{
	// TODO
}

CTimer::~CTimer()
{
	delete m_pTimeCode;
	delete[] m_Buffer;
}

void CTimer::StartTimer()
{
	time(m_pTimeCode);
}

void CTimer::PrintTime()
{
	//ConvertTimerToLocal();
	// tm is a struct holding members like sec, min, hour and so on. We convert our TimeCode (a plain int) into a struct
	tm* const pTimeStruct = new tm();
	localtime_s(pTimeStruct, m_pTimeCode);
	std::cout << pTimeStruct->tm_hour << ":" << pTimeStruct->tm_min << ":" << pTimeStruct->tm_sec << std::endl;
	delete pTimeStruct;
}

CTimer* CTimer::operator-(CTimer* rhs)
{
	//TODO:
	//int TimeCode = this->m_pTimeCode - rhs->m_pTimeCode;
	//return new CTimer(TimeCode);
	

}
