# Sorting Algorithms

This folder contains implementations of seven classic sorting algorithms for arrays. Each algorithm provides both ascending and descending order variants.

## Algorithms

### 1. Bubble Sort
- **Time Complexity**: O(n²) average/worst, O(n) best (optimized)
- **Space Complexity**: O(1)
- **Stable**: Yes
- **Description**: Repeatedly steps through the list, compares adjacent elements and swaps them if they are in the wrong order.

### 2. Selection Sort
- **Time Complexity**: O(n²) all cases
- **Space Complexity**: O(1)
- **Stable**: No
- **Description**: Divides the array into sorted and unsorted regions. Repeatedly selects the minimum (or maximum) element from the unsorted region and moves it to the sorted region.

### 3. Insertion Sort
- **Time Complexity**: O(n²) average/worst, O(n) best
- **Space Complexity**: O(1)
- **Stable**: Yes
- **Description**: Builds the sorted array one element at a time by inserting each new element into its correct position in the already-sorted portion.

### 4. Merge Sort
- **Time Complexity**: O(n log n) all cases
- **Space Complexity**: O(n) for temporary arrays
- **Stable**: Yes
- **Description**: Divide-and-conquer algorithm that recursively splits the array in half, sorts each half, and merges them back together.

### 5. Quick Sort
- **Time Complexity**: O(n log n) average, O(n²) worst
- **Space Complexity**: O(log n) for recursion stack
- **Stable**: No
- **Description**: Divide-and-conquer algorithm that picks a pivot element and partitions the array around it, placing smaller elements before and larger elements after the pivot.

### 6. Heap Sort
- **Time Complexity**: O(n log n) all cases
- **Space Complexity**: O(1)
- **Stable**: No
- **Description**: Builds a binary heap (max-heap for ascending, min-heap for descending) and repeatedly extracts the root element to build the sorted array.

### 7. Shell Sort
- **Time Complexity**: O(n log² n) average, depends on gap sequence
- **Space Complexity**: O(1)
- **Stable**: No
- **Description**: Generalization of insertion sort that allows exchange of far-apart elements. Uses a gap sequence that decreases over time.

## Usage
All sorting algorithms are implemented as static methods in their respective classes. They operate on raw arrays:
```cpp
BubbleSort::sortAscending(data, size);
QuickSort::sortDescending(data, size);
// etc.
```

## Integration
Access via Main Menu → Data Management → Transformation Menu, or use directly in other modules.