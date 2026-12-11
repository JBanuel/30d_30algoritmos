# Day 5 — Merge Sort + Inversion Count

## What it does
Sorts an array and counts pairs i < j with a[i] > a[j] at the same time.

## Concept
Divide and conquer: sort both halves recursively, then merge. While merging, whenever an element from the right half is placed before remaining elements of the left half, it forms an inversion with each of them — add mid - i to the count.

## Complexity

Sort + count -> Time: O(n log n) | Space: O(n)

## Problems
1. https://www.spoj.com/problems/INVCNT/
2. https://open.kattis.com/problems/ultraquicksort
3. https://leetcode.com/problems/reverse-pairs/
