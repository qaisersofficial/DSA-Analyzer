# Queue

Manual circular-array queue implementation (no STL containers). The circular array avoids shifting elements on dequeue.

## Operations
- Enqueue, Dequeue, Front, Display, Count
- Overflow handling when full and underflow handling when empty
- Capacity is selected when the Queue menu is opened

## Complexity
- Enqueue / Dequeue / Front: O(1)
- Display: O(n)
- Space: O(n) for capacity n
