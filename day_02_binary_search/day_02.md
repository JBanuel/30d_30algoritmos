# Day 2 — Binary Search (and on the Answer)

## What it does
Finds a value in a sorted range, or the smallest/largest value that satisfies a monotonic condition.

## Concept
Keep an interval [lo, hi] where the answer must lie and halve it each step. Binary search on the answer applies when a predicate ok(x) is monotonic (false…false, true…true): instead of computing the answer directly, you test candidates with a fast check and search for the boundary.

## Complexity

Search -> Time: O(log n) | Space: O(1)

On the answer -> Time: O(log R · check) | Space: depends on check

## Problems
1. https://cses.fi/problemset/task/1620
2. https://cses.fi/problemset/task/1085
3. https://codeforces.com/problemset/problem/1201/C
