#ifndef PERFSTATS_H
#define PERFSTATS_H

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
