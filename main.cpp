// ==================================================
// This project should be a personal and simple library for benchmarking
// ==================================================
#include <chrono>
#include <iostream>

#include "timer.h"

int main()
{
	CTimer& rTimer = *new CTimer();
	
	
	int length = 5000;
	int sum = 0;
	rTimer.Start();
	for (int i = 0; i < length; i++)
	{
		sum += i;
		std::cout << sum << "\n";
	
	}
	std::cout << "SUM: " << sum << "\n";

	rTimer.Stop();
	rTimer.PrintTime();
	delete& rTimer;
	return 0;
}