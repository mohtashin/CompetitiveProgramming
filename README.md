# Competitive Programming

My competitive programming solutions, work in progress, and practice templates in Python and C++.

| Folder | Contents |
| --- | --- |
| `codeforces/cpp/` | Codeforces C++ solutions and drafts |
| `codeforces/python/` | Codeforces Python solutions |
| `cses/` | CSES Problem Set practice |
| `usaco/` | USACO practice, including the `speeding/` sample files |
| `leetcode/` | LeetCode solutions and generated problem stubs |
| `atcoder/` | AtCoder practice |
| `hackerearth/` | HackerEarth practice |
| `hackerrank/` | HackerRank solutions and scaffolds in `drafts/` |
| `practice/` | General exercises and experiments |
| `practice/drafts/` | Older, distinct drafts retained alongside newer versions |
| `practice/starters/io/` | Input/output templates and sample inputs; see its README |
| `practice/starters/usaco-simulation/` | USACO simulation scaffolds |

Some files are unfinished drafts or empty problem stubs. Their presence does not indicate an accepted solution.

## Solution index

### AtCoder

| Problem | Topic | Source |
| --- | --- | --- |
| [ABC241 B. Pasta](https://atcoder.jp/contests/abc241/tasks/abc241_b) | Frequency counting | [C++](atcoder/Pasta.cpp) |
| [ABC242 B. Minimize Ordering](https://atcoder.jp/contests/abc242/tasks/abc242_b) | String sorting | [C++](atcoder/Minimize_Ordering.cpp) |
| [ABC244 B. Go Straight and Turn Right](https://atcoder.jp/contests/abc244/tasks/abc244_b) | Simulation | [C++](atcoder/Go_Straight_and_Turn_Right.cpp) |
| [ABC251 B. At Most 3 (Judge ver.)](https://atcoder.jp/contests/abc251/tasks/abc251_b) | Enumeration and distinct sums | [C++](atcoder/At_Most_3_Judge_ver.cpp) |

### Codeforces

| Problem | Topic | Source |
| --- | --- | --- |
| [263A. Beautiful Matrix](https://codeforces.com/problemset/problem/263/A) | Grid traversal | [C++](codeforces/cpp/A_Beautiful_Matrix.cpp) |
| [490A. Team Olympiad](https://codeforces.com/problemset/problem/490/A) | Greedy grouping | [C++](codeforces/cpp/A_Team_Olympiad.cpp) |
| [758A. Holiday Of Equality](https://codeforces.com/problemset/problem/758/A) | Array maximum and summation | [C++](codeforces/cpp/A_Holiday_Of_Equality.cpp) |
| [808A. Lucky Year](https://codeforces.com/problemset/problem/808/A) | Place value | [C++](codeforces/cpp/A_Lucky_Year.cpp) |
| [1030A. In Search of an Easy Problem](https://codeforces.com/problemset/problem/1030/A) | Input scanning | [C++](codeforces/cpp/A_In_Search_of_an_Easy_Problem.cpp) |
| [1269A. Equation](https://codeforces.com/problemset/problem/1269/A) | Constructive arithmetic | [C++](codeforces/cpp/A_Equation.cpp) |
| [Assiut Sheet 2 C. Even, Odd, Positive and Negative](https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/C) | Counting | [C++](codeforces/cpp/C_Even_Odd_Positive_and_Negative.cpp) |
| [Assiut Sheet 2 H. One Prime](https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/H) | Primality | [C++](codeforces/cpp/H_One_Prime.cpp) |
| [Assiut Sheet 2 K. Divisors](https://codeforces.com/group/MWSDmqGsZm/contest/219432/problem/K) | Divisibility | [C++](codeforces/cpp/K_Divisors.cpp) |
| [Assiut Sheet 3 O. Fibonacci](https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/O) | Iterative recurrence | [C++](codeforces/cpp/O_Fibonacci.cpp) |

### HackerEarth

| Problem | Topic | Source |
| --- | --- | --- |
| Pattern | Pattern printing | [C++](hackerearth/Pattern.cpp) |

### HackerRank

| Problem | Topic | Source |
| --- | --- | --- |
| [Number Groups](https://www.hackerrank.com/challenges/number-groups/problem) | Arithmetic series | [C++](hackerrank/Number_Groups.cpp) |

### Drafts

- AtCoder: [earlier Pasta draft](atcoder/drafts/Pasta.cpp)
- Codeforces: [Politics](codeforces/cpp/A_Politics.cpp)
- Codeforces: [1509B. TMT Document](https://codeforces.com/problemset/problem/1509/B) ([C++ stub](codeforces/cpp/B_TMT_Document.cpp))
- Codeforces: [1614B. Divan and a New Project](https://codeforces.com/problemset/problem/1614/B) ([C++ stub](codeforces/cpp/B_Divan_and_a_New_Project.cpp))
- CSES: [1713. Counting Divisors](https://cses.fi/problemset/task/1713) ([C++ stub](cses/Counting_Divisors.cpp))
- HackerRank: [Number Groups](https://www.hackerrank.com/challenges/number-groups/problem) ([earlier C++ scaffold](hackerrank/drafts/Number_Groups.cpp))

## Running locally

Python example:

```sh
python3 cses/WeirdAlgorithm.py < input.txt
```

C++ example (using GCC with C++20 support):

```sh
g++ -std=c++20 -O2 codeforces/cpp/A_Watermelon.cpp -o /tmp/watermelon
/tmp/watermelon < input.txt
```

For programs using named input/output files, run from the folder containing the expected `.in` file. LeetCode snippets use the judge's provided types and harness.

Compiled binaries, Python caches, and local editor/test-runner state are ignored by Git.
