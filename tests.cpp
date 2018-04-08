#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    std::mt19937 rng(20);
    for (int t=0;t<100;++t) {
        std::vector<int> a(20);
        for (int& x:a) x=static_cast<int>(rng()%9);
        auto sorted=a; std::sort(sorted.begin(),sorted.end());
        for (std::size_t k=1;k<=a.size();++k) assert(kth_smallest(a,k,rng)==sorted[k-1]);
    }
}
