#pragma once
#include <chrono>

// --------------------------------
// Type definitions
// --------------------------------
namespace types
{
	// Time
	namespace times
	{
		using exact_timepoint = std::chrono::high_resolution_clock::time_point;
		using exact_duration = std::chrono::high_resolution_clock::duration;
		using nanoseconds = std::chrono::nanoseconds;
		using seconds = std::chrono::seconds;
	}

	// Functions
	namespace functions
	{
		// template for function pointer types
		template<typename T>
		using function_ptr = T(*)();

		//using function_ptr = void(*)();
		//using function_void_ptr = void(*)();
		//using function_int_ptr = int(*)();
		//using function_float_ptr = float(*)();
	}
}