// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff97e0 Functionff97e0
// Adapted bodies: none.
#include "FreeFunction_ff97e0.h"

// Check nesting depth while skipping payload entries and report imbalances.
void Functionff97e0(Listff97e0* list)
{
    int depth = 0;
    for (int i = 0; i < list->count; ++i) {
        const unsigned kind = list->entries[static_cast<unsigned>(i)].kind;
        if (kind == 4 || kind == 5)
            ++depth;
        else if (kind == 6)
            --depth;
        else if (kind == 7 || kind == 8)
            ++i;
        if (depth < 0 && Checkff97e0() == 1)
            Reportff97e0();
    }
    if (depth && Checkff97e0() == 1)
        Reportff97e0();
}
