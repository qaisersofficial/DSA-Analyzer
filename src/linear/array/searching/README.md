# Searching Algorithms

This folder contains implementations of basic searching algorithms for arrays.

## Algorithms
- **Linear Search**: Searches through the array element by element. Best O(1), average/worst O(n), space O(1).
- **Iterative Binary Search**: Searches a sorted array by repeatedly dividing the search interval in half. Best O(1), average/worst O(log n), space O(1).
- **Recursive Binary Search**: Searches a sorted array using recursion. Best O(1), average/worst O(log n), space O(log n) for the recursion stack.

## Behavior
- Every middle/element check against the target counts as one comparison in `PerfStats`.
- Binary Search returns the **first occurrence** when duplicates exist, by remembering a match and continuing in the left half, so it stays O(log n).
- Binary Search is rejected on unsorted data with an explanation, because it decides which half to discard by comparing with the middle element.
- The caller resets `PerfStats` before a recursive search; the recursive function does not reset it during recursion.

## Usage
Create data from Data Management first, then use Main Menu → Searching Algorithms for a single search with a performance report, Main Menu → Performance Analyzer → Searching Performance, or Main Menu → Algorithm Comparison → Searching Algorithm Comparison. In the comparison, one sorted copy is prepared before timing and shared by all three searches.
