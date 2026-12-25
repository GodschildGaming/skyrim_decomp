// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x563e90 Function563e90
// Adapted bodies: none
#include "FreeFunction_563e90.h"

// Select the active element with the highest positive score and store it in best98.
void Function563e90(Owner563e90* a_owner)
{
    Elem563e90* best = nullptr;
    std::int32_t bestScore = 0;
    const std::uint32_t count = a_owner->count90;
    for (std::uint32_t i = 0; i < count; ++i) {
        Elem563e90* elem = a_owner->items80[i];
        if (elem->flag2C != 0 && elem->flag2D != 0 && elem->score28 > bestScore) {
            bestScore = elem->score28;
            best = elem;
        }
    }
    a_owner->best98 = best;
}
