# Day 7 — Sieve of Eratosthenes + Factorization

## What it does
Lists all primes up to N and factorizes any number ≤ N quickly.

## Concept
Start with all numbers marked prime; for each prime p, mark its multiples from p² as composite. Storing the smallest prime factor (SPF) of every number lets you factorize any x ≤ N by repeatedly dividing by spf[x].

## Complexity

Sieve -> Time: O(n log log n) | Space: O(n)

Factorize (with SPF) -> Time: O(log x) | Space: —

## Problems
1. https://cses.fi/problemset/task/1713
2. https://cses.fi/problemset/task/1081
3. https://codeforces.com/problemset/problem/26/A
