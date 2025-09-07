#include "my_for.hpp"
#include <iostream>
#include <algorithm>

int main()
{
    constexpr int N{ 10 };
    int arr[N]{ 10, 9, 8, 7, 6, 5, 4 , 3, 2, 1 };
    std::cout << my_for(std::begin(arr), std::end(arr), 0);
    return EXIT_SUCCESS;
}