#include <iostream>
#include <numeric>
#include <span>
#include <vector>
#define UTIL_IMPLEMENTATION
#include "../util.hpp"

template <typename T>
constexpr bool binary_search(std::span<T> span, T val)
{
    int left  = 0;
    int right = span.size() - 1;

    while (left <= right)
    {
        int middle = left + (right - left) / 2;
        if (span[middle] > val)
        {
            right = middle - 1;
        }
        else if (span[middle] < val)
        {
            left = middle + 1;
        }
        else
        {
            return true;
        }
    }
    return false;
}

template <typename T>
constexpr bool linear_search(std::span<T> span, T val)
{
    for (const auto& x : span)
    {
        if (x == val)
        {
            return true;
        }
    }
    return false;
}

void clear_cache()
{


    // Global variables.
    const size_t bigger_than_cachesize = 10 * 1024 * 1024;
    long*        p                     = new long[bigger_than_cachesize];
    // When you want to "flush" cache.
    for (int i = 0; i < bigger_than_cachesize; i++)
    {
        p[i] = rand();
    }
}


int main()
{
    int              target = 1 << 29;
    Timer            timer;
    std::vector<int> arr(1 << 30);
    std::cout << "Array Size: " << arr.size() << '\n';

    std::iota(arr.begin(), arr.end(), 0);


    std::cout << "Binary Search Target " << target << ": " << std::boolalpha << binary_search<int>(arr, target) << '\n';
    std::cout << "Elapsed time: " << timer.elapsed() << '\n';

    arr.reserve(1 << 30);
    std::iota(arr.begin(), arr.end(), 0);
    std::cout << "Array Size: " << arr.size() << '\n';


    std::cout << "Linear Search Target " << target << ": " << std::boolalpha << linear_search<int>(arr, target) << '\n';
    std::cout << "Elapsed time: " << timer.elapsed() << '\n';


    timer.reset();
    arr.clear();
    return 0;
}
