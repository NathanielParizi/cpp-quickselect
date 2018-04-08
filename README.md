# Quickselect in C++

Find the kth-smallest value in place with randomized three-way partitioning. For kth-largest, use rank n − k + 1. Equal values occupy separate ranks.

## Big O complexity

O(n) expected time, O(n²) worst-case time, and O(1) auxiliary space.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
2
```
