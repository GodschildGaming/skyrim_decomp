// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138ecd0 Function138ecd0
// Adapted bodies: none.
#include "FreeFunction_138ecd0.h"

// Break ties in the primary field using the secondary field.
static inline bool Less138ecd0(const Key138ecd0& a, const Key138ecd0& b)
{
    return a.primary < b.primary ||
            (!(b.primary < a.primary) && a.secondary < b.secondary);
 }

// Order three entries by their primary and secondary keys.
void Function138ecd0(Key138ecd0* first, Key138ecd0* middle, Key138ecd0* last)
{
    if (Less138ecd0(*middle, *first))
        Swap138ecd0(middle, first);
    if (Less138ecd0(*last, *middle)) {
        Swap138ecd0(last, middle);
        if (Less138ecd0(*middle, *first))
            Swap138ecd0(middle, first);
    }
}
