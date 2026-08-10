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
}