# C++ Problem Solving Practice

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![STL](https://img.shields.io/badge/STL-004482?style=for-the-badge&logo=cplusplus&logoColor=white)
![Data Structures](https://img.shields.io/badge/Data%20Structures-8B0000?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-339933?style=for-the-badge)

A collection of solved practice problems written in **C++**, focused on the Standard Template Library (STL) containers: `priority_queue`, `set`, `map`, and custom comparators.

## Features

* **Count Me (`Count_Me.cpp`)**: Reads a sentence per test case and finds the most frequent word using `map` and `stringstream`. Ties go to the word that reaches the highest count first.
* **Give Current Max (`Give_Current_Max.cpp`)**: Max-heap of students (name, roll, marks) built with a custom comparator. Highest marks on top; on equal marks, the lower roll wins. Supports insert, peek, and pop queries.
* **Give Current Min (`Give_Current_Min.cpp`)**: Min-heap of integers using `priority_queue<int, vector<int>, greater<int>>`. Supports insert, peek, and pop queries, printing `Empty` when the heap has no elements.
* **Pairs (`Pairs.cpp`)**: Sorts (name, roll) pairs through a `priority_queue` with a custom comparator: names ascending, and for equal names, roll descending.
* **Sorted (`Sorted.cpp`)**: Reads multiple test cases and prints the unique elements in ascending order using `set`.

## Project Structure

```text
problem_solving_5/
├── Count_Me.cpp            # Most frequent word in a sentence
├── Give_Current_Max.cpp    # Max-heap of students with custom comparator
├── Give_Current_Min.cpp    # Min-heap of integers
├── Pairs.cpp               # Custom-ordered priority queue of (name, roll)
├── Sorted.cpp              # Unique sorted elements using set
└── README.md               # Project documentation
```

## Learnings

Solving these problems provided hands-on experience with:

* Using `priority_queue` as both a max-heap and a min-heap (`greater<int>`).
* Writing custom comparator classes with `operator()` for multi-key ordering.
* Using `map<string, int>` for frequency counting and `stringstream` for splitting words.
* Using `set` to remove duplicates and keep elements sorted automatically.
* Handling multi-line input with `getline` and `cin.ignore()`.
* Writing fast I/O with `ios_base::sync_with_stdio(false)` and `cin.tie(nullptr)`.
* Structuring solutions with reusable macros and a `solve()` function per test case.
