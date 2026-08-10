// ==================================================
// This project should be a personal and simple library for benchmarking
// ==================================================
#include <chrono>
#include <iostream>

#include "benchmark.h"
#include "types.h"
using namespace types;

#pragma optimize("", off)
void TestFunction()
{
	int length = 20;
	unsigned long long product = 1;
	for (int i = 1; i < length; i++)
	{
		product *= i;
	}
}
#pragma optimize("", on)

int main()
{
	CBenchmark Benchmark;

	const size_t numTimePoints = 10;
	::times::exact_timepoint timePoints[numTimePoints];

	for (size_t i = 0; i < numTimePoints; i++)
	{
		timePoints[i] = Benchmark.MeasureTime(TestFunction);
	}


	return 0;
}