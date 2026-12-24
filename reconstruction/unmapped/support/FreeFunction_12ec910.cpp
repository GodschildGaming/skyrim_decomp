// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ec910 Function12ec910
// Adapted bodies: none.
#include "FreeFunction_12ec910.h"

// Release both fields of each allocated pair and clear the list.
void Function12ec910()
{
    for (unsigned i = 0; i < g_list_12ec910.count; ++i) {
        auto* pair = g_list_12ec910.entries[i];
        if (pair) {
            Release_12ec910(&pair->fields[1]);
            Release_12ec910(&pair->fields[0]);
            Free_12ec910(pair, sizeof(*pair));
        }
    }
    if (g_list_12ec910.entries) {
        Clear_12ec910(&g_list_12ec910);
        g_list_12ec910.count = 0;
    }
}
