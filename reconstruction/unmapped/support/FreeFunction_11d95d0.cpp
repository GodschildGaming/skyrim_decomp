// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d95d0 Function11d95d0
// Adapted bodies: none.
#include "FreeFunction_11d95d0.h"

// Select adjacent samples, using the preceding interval at the final sample.
void Function11d95d0(Track_11d95d0* track, float position, unsigned* lower, unsigned* upper)
{
    if (position == float(track->count - 1)) {
        *lower = track->count - 2;
        *upper = track->count - 1;
        return;
    }
    int index = static_cast<int>(position);
    *lower = index;
    if (position - float(index) == 0.0f) {
        auto* samples = track->storage < 0 ? track->local : track->heap;
        if (UsePrevious_11d95d0(&samples[*lower])) {
            --*lower;
        }
    }
    *upper = *lower + 1;
}
