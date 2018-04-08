#pragma once

#include <algorithm>
#include <random>
#include <stdexcept>
#include <vector>

namespace practice {

inline int kth_smallest(std::vector<int>& a,std::size_t k,std::mt19937& rng) {
    if (!k || k>a.size()) throw std::invalid_argument("Invalid rank");
    std::size_t left=0,right=a.size(),target=k-1;
    for (;;) {
        int pivot=a[std::uniform_int_distribution<std::size_t>(left,right-1)(rng)];
        auto less=left, scan=left, greater=right;
        while (scan<greater) {
            if (a[scan]<pivot) std::swap(a[less++],a[scan++]);
            else if (a[scan]>pivot) std::swap(a[scan],a[--greater]);
            else ++scan;
        }
        if (target<less) right=less;
        else if (target>=greater) left=greater;
        else return pivot;
    }
}

} // namespace practice
