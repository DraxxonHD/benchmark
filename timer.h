#pragma once
#include <time.h>
// This whole class can probably be replaced with one simple namespace or static call to just print time
// but subtracing times can be useful later 
class CTimer
{
	public:
		CTimer();
		CTimer(time_t _timecode);
		CTimer(tm _timestruct);

		~CTimer();
	
	public:
		void StartTimer();
		void PrintTime();

		CTimer& operator-(CTimer& rhs) const;
	public:
		static int constexpr s_STRING_BUFFER_SIZE = 255;

	private:
		time_t* m_pTimeCode;
		char* m_Buffer;
};
