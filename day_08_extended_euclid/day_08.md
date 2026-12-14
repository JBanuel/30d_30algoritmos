# Day 8 — Extended Euclid + Modular Inverse

## What it does
Finds integers x, y with ax + by = gcd(a, b) and computes modular inverses.

## Concept
Euclid: gcd(a, b) = gcd(b, a mod b). The extended version carries coefficients back up the recursion. A linear Diophantine equation ax + by = c has solutions iff gcd(a, b) divides c. The inverse of a mod m exists iff gcd(a, m) = 1; for prime m it is also a^(m-2) (Fermat).

## Complexity

gcd / ext. gcd -> Time: O(log min(a,b)) | Space: O(1)

## Problems
1. https://codeforces.com/problemset/problem/7/C
2. https://codeforces.com/problemset/problem/1244/C
3. https://cses.fi/problemset/task/1716
