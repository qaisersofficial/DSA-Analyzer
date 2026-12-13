#ifndef PERFSTATS_H
#define PERFSTATS_H

// Performance counters shared by sorting and searching algorithms.
//
// Counter definitions (used consistently by every algorithm):
// - comparisons: one check of an element against another element or
//   against the search target.
// - swaps: one exchange of two different positions. A self-swap is
//   not counted because no exchange happens.
// - moves: one assignment of an element value. A swap is 3 moves
//   (temp = a, a = b, b = temp). Insertion/Shell shifts and Merge
//   Sort copies each count as one move per assignment.
//
// Every algorithm resets these counters before it starts.
struct PerfStats {
    long long comparisons;
    long long swaps;
    long long moves;

    PerfStats() : comparisons(0), swaps(0), moves(0) {}

    void reset() {
        comparisons = 0;
        swaps = 0;
        moves = 0;
    }
};

#endif
