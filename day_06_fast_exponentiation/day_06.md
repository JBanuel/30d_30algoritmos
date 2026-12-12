# Day 6 — Fast Exponentiation + Modular Arithmetic

## What it does
Computes a^b mod m for huge b, and extends to matrix powers.

## Concept
Binary exponentiation: write b in binary; square the base at each step and multiply it into the result when the current bit is 1. The same idea works for any associative operation — e.g. matrix multiplication for linear recurrences like Fibonacci. Always reduce mod m after each multiplication and use long long.

## Complexity

Scalar power -> Time: O(log b) | Space: O(1)

k×k matrix power -> Time: O(k³ log b) | Space: O(k²)

## Problems
1. https://cses.fi/problemset/task/1095
2. https://cses.fi/problemset/task/1712
3. https://cses.fi/problemset/task/1722
