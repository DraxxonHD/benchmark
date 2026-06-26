// ==================================================
// This project should be a personal and simple library for benchmarking
// ==================================================
#include <time.h>
#include <iostream>

int main()
{
	// time_t is time setting?
	time_t* pTime_Begin = new time_t();
	// tm is actual time?
	tm* const idk = new tm();
	time(pTime_Begin);

	const int BUFFER_SIZE = 255;
	char* Buffer = new char[BUFFER_SIZE];
	localtime_s(idk, pTime_Begin);
	
	errno_t Error;
	Error = asctime_s(Buffer, BUFFER_SIZE, idk);
	std::cout << Error << "\n" << Buffer << "\n" << idk << "\n" << pTime_Begin << std::endl;
	return 0;
}