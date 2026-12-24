// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a8e50 Function4a8e50
// Adapted bodies: none.
#include "FreeFunction_4a8e50.h"

// Check whether an in-range entry has kind 76.
bool Function4a8e50(const unsigned short* group, unsigned index)
{
    unsigned selected = *group;
    return index < g_groups_4a8e50[selected].count && g_groups_4a8e50[selected].entries[index].kind == 76;
}
