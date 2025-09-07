#include "sort.hpp"
#include <iostream>

int main()
{
	constexpr int N{ 10 };
	int arr[N]{ 10, 9, 8, 7, 6, 5, 4 , 3, 2, 1 };
	sort(arr, N);
	for (int index{}; index < N; ++index)
	{
		std::cout << arr[index] << ' ';
	}
	return EXIT_SUCCESS;
}