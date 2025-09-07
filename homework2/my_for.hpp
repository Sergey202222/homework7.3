#pragma once
#include <iostream>
#include <future>
#include <numeric>

template<typename T, typename It>
T my_for(It it_begin, It it_end, T func) 
{
	auto size{ std::distance(it_begin, it_end) };
	if (size < 10)
	{
		return std::accumulate(it_begin, it_end, func);
	}
	else
	{
		It middle_p = it_begin;
		std::advance(middle_p, size / 2);
		auto first_half{ std::async(my_for<T, It>, it_begin, middle_p, func) };
		auto second_half{ my_for<T, It>(middle_p, it_end, func) };
		return first_half.get() + second_half;
	}
}