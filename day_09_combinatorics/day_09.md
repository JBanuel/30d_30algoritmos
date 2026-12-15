# Day 9 — Combinatorics (nCr mod p)

## What it does
Counts arrangements and selections modulo a prime.

## Concept
Precompute fact[i] and inv_fact[i] up to N (one modular inverse, then go backwards). Then C(n, k) = fact[n] · inv_fact[k] · inv_fact[n-k]. Useful identities: stars and bars C(n+k-1, k-1), multinomials for permutations with repeats, and Catalan numbers C(2n, n)/(n+1).

## Complexity

Precompute -> Time: O(N) | Space: O(N)

Query -> Time: O(1) | Space: —

## Problems
1. https://cses.fi/problemset/task/1079
2. https://cses.fi/problemset/task/1715
3. https://cses.fi/problemset/task/2064
