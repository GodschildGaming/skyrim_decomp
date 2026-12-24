// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x48ca40 Function48ca40
// Adapted bodies: none.
#include "FreeFunction_48ca40.h"

static inline void Destroy48ca40(unsigned index)
{
    delete Resolve48ca40(&g_slots48ca40[index]);
}

// Destroy the items held by the five active slots.
void Function48ca40()
{
    Destroy48ca40(0);
    Destroy48ca40(1);
    Destroy48ca40(3);
    Destroy48ca40(5);
    Destroy48ca40(7);
}
