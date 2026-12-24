// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x150ff60 Function150ff60
// Adapted bodies: none.
#include "FreeFunction_150ff60.h"

// Count runs of equal pointers, ignoring null entries even within a run.
unsigned Function150ff60(const Sequence150ff60* sequence)
{
    unsigned runs = 0;
    void* previous = nullptr;
    for (unsigned i = 0; i < sequence->count; ++i) {
        void* current = sequence->entries[i];
        if (current && current != previous) {
            ++runs;
            previous = current;
        }
    }
    return runs;
}
