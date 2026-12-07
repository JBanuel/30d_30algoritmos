# Day 1 — Prefix Sums (1D & 2D)

## What it does
Answers range-sum queries on a static array or grid in constant time.

## Concept
Precompute pre[i] = a[0] + ... + a[i-1]. Then the sum of a[l..r] is pre[r+1] - pre[l]. In 2D, each cell stores the sum of the rectangle from the origin, and any sub-rectangle is obtained with inclusion–exclusion of four values. Combined with a hash map of seen prefix values, it also counts subarrays with a given sum.

## Complexity

Build -> Time: O(n) | Space: O(n)

Query -> Time: O(1) | Space: —

2D build -> Time: O(n·m) | Space: O(n·m)

## Problems
1. https://cses.fi/problemset/task/1646
2. https://cses.fi/problemset/task/1652
3. https://cses.fi/problemset/task/1661
