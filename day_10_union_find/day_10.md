# Day 10 — Union-Find (DSU)

## What it does
Keeps track of a partition of elements into disjoint sets with fast merges and lookups.

## Concept
Each set is a tree; find(x) returns its root. Path compression points nodes directly to the root, and union by size attaches the smaller tree under the larger one. Together they make operations practically constant.

## Complexity

find / unite -> Time: O(α(n)) amortized | Space: O(n)

## Problems
1. https://cses.fi/problemset/task/1676
2. https://codeforces.com/problemset/problem/25/D
3. https://codeforces.com/problemset/problem/277/A
