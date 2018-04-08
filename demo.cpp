#include "solution.hpp"
#include <iostream>

int main() {
    using namespace practice;
    std::mt19937 rng(20);
    std::vector<int> a{7,2,5,2,9,4};
    std::cout << kth_smallest(a,2,rng) << '\n';
}
