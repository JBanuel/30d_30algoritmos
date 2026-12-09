# Day 3 — Two Pointers

## What it does
Solves pair/range problems on sorted arrays in linear time instead of quadratic.

## Concept
Use two indices that only move forward (or move toward each other from both ends). Because each pointer moves at most n times, the total work is linear. Usually requires sorting first, so that moving a pointer has a predictable effect on the sum or condition.

## Complexity

Scan -> Time: O(n) | Space: O(1)

With sorting -> Time: O(n log n) | Space: O(1)–O(n)

## Problems
1. https://cses.fi/problemset/task/1640
2. https://cses.fi/problemset/task/1084
3. https://cses.fi/problemset/task/1090
