#include "sort.hpp"

void min(int arr[], int N, int i, std::promise<int> Promise)
{
	int minimum{ i };
	for (int index{ i }; index < N; ++index)
	{
		if (arr[minimum] > arr[index]) minimum = index;
	}
	Promise.set_value(minimum);
}
void sort(int arr[], int N)
{
	int minimum{};
	for (int index{}; index < N; ++index)
	{
		std::promise<int> Promise;
		std::future<int> Future{ Promise.get_future() };
		auto as{ std::async(min, arr, N, index, move(Promise)) };
		minimum = Future.get();
		std::swap(arr[index], arr[minimum]);
	}
}