// ==================================================
// This project should be a personal and simple library for benchmarking
// ==================================================
#include <time.h>
#include <iostream>

#include "timer.h"

int main()
{
	//// time_t is time setting?
	//time_t* pTime_Begin = new time_t();
	//time_t* pTime_End	= new time_t();
	//
	//// tm is actual time?
	//tm* const idk = new tm();
	//time(pTime_Begin);

	//const int BUFFER_SIZE = 255;
	//char* Buffer = new char[BUFFER_SIZE];
	//localtime_s(idk, pTime_Begin);
	//
	//errno_t Error;
	//Error = asctime_s(Buffer, BUFFER_SIZE, idk);
	//std::cout << Error << "\n" << Buffer << "\n" << idk << "\n" << pTime_Begin << std::endl;

	CTimer* pTimerStart = new CTimer();
	pTimerStart->StartTimer();

	int length = 10000;
	int sum = 0;
	for (int i = 0; i < length; i++)
	{
		sum += i;
		std::cout << sum << "\n";

	}
	std::cout << "SUM: " << sum << "\n";

	CTimer* pTimerEnd = new CTimer();
	pTimerEnd->StartTimer();


	pTimerStart->PrintTime();
	pTimerEnd->PrintTime();
	CTimer rTimeDiff = pTimerEnd->operator-(pTimerStart);

	rTimeDiff.PrintTime();
	delete pTimerStart;
	delete pTimerEnd;
	delete &rTimeDiff;

	return 0;
}