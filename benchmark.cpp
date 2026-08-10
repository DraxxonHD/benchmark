#include <iostream>
#include "benchmark.h"
#include "timer.h"

CBenchmark::CBenchmark()
	:m_pTimer(new CTimer())
{
}

CBenchmark::~CBenchmark()
{
	delete m_pTimer;
}

::times::exact_timepoint CBenchmark::MeasureTime(types::functions::function_ptr<void> _function)
{
	m_pTimer->Start();
	// NEVER CALL ANYTHING ELSE BETWEEN TIME MEASUREMENTS
	// Call the function to be measured
	_function();

	m_pTimer->Stop();
	m_pTimer->PrintTime();
	return m_pTimer->GetTimePoint();
}
