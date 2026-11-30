# Sorting Algorithms Analysis

An academic C++ project exploring sorting algorithms and their computational complexity. It combines two small implementations with a university laboratory benchmark report.

## Contents

- `insertion_sort.cpp` — insertion sort on random and reverse-sorted integer vectors.
- `sorting_algorithms.cpp` — bubble sort and selection sort on an array containing duplicates and a negative integer.
- `benchmark_results.xlsx` — recorded laboratory timings for six sorting methods, in nanoseconds.

## Build and run

A C++17-compatible compiler is required. Each source file is a separate executable.

```bash
g++ -std=c++17 -Wall -Wextra insertion_sort.cpp -o insertion_sort
./insertion_sort
g++ -std=c++17 -Wall -Wextra sorting_algorithms.cpp -o sorting_algorithms
./sorting_algorithms
```

## Complexity

| Algorithm | Average time | Worst-case time |
|---|---|---|
| Bubble sort (provided implementation) | O(n²) | O(n²) |
| Selection sort | O(n²) | O(n²) |
| Insertion sort | O(n²) | O(n²) |
| Merge sort | O(n log n) | O(n log n) |
| Quick sort | O(n log n) | O(n²) |
| std::sort (C++17) | O(n log n) comparisons | O(n log n) comparisons |

Insertion sort has linear best-case time for already sorted input.

## Recorded benchmark results

Selected timings from the supplied workbook for 20,000 elements, converted from ns to ms:

| Method | Time (ms) |
|---|---:|
| Bubble sort | 244.026 |
| Insertion sort | 25.036 |
| Selection sort | 50.056 |
| Merge sort | 2.069 |
| Quick sort | 0.756 |
| std::sort | 0.272 |

The workbook identifies macOS and `g++ -O2` as the measurement environment. It records input sizes from 2,000 to 1,000,000, with missing measurements for the three quadratic methods above 100,000. Timings are environment-dependent; some larger inputs have lower recorded times, so the results should not be treated as a controlled reproducible performance study.

## Scope and attribution

Based on university Algorithms and Complexity laboratory assignments. The benchmark exercise used course-provided SortComplexity-master materials; the benchmark harness and referenced LAB4_results.csv are not included. Merge sort, quick sort and std::sort are compared in the workbook, not implemented in the included source files. The recorded timings have not been independently reproduced. The supplied C++ algorithms were retained, with comments and output labels translated into English and documentation prepared with AI assistance.

