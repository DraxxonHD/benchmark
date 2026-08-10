#pragma once
#include "types.h"
using namespace types;
class CTimer;

 class CBenchmark
{
	public:
		CBenchmark();
		~CBenchmark();
	
	public:
		::times::exact_timepoint MeasureTime(::functions::function_ptr<void> _function);

	private:
		CTimer* m_pTimer;

};