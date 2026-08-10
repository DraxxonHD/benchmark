// ==================================================
// This project should be a personal and simple library for benchmarking
// ==================================================
#include <chrono>
#include <iostream>

#include "benchmark.h"
#include "types.h"
using namespace types;

void TestFunction()
{
	int length = 5000;
	int sum = 0;
	for (int i = 0; i < length; i++)
	{
		sum += i;
		// print progress like x/length but in the same line
		std::cout << "\rProgress: " << i + 1 << "/" << length << std::flush;

	}
	std::cout << "\nSUM: " << sum << "\n";
}

int main()
{
	CBenchmark Benchmark;

	const size_t numTimePoints = 5;
	::times::exact_timepoint timePoints[numTimePoints];

	for (size_t i = 0; i < numTimePoints; i++)
	{
		timePoints[i] = Benchmark.MeasureTime(TestFunction);
	}


	return 0;
}