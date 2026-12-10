# Day 4 — Sliding Window

## What it does
Finds the best contiguous subarray that satisfies a condition (max length, count, sum…).

## Concept
Maintain a window [l, r]. Expand r one step at a time and shrink l while the window is invalid. A frequency map, sum or deque keeps the window's state updated in O(1) (or O(log n)) per step.

## Complexity

Scan -> Time: O(n) | Space: O(k) window state

## Problems
1. https://cses.fi/problemset/task/1141
2. https://cses.fi/problemset/task/1660
3. https://cses.fi/problemset/task/2428
