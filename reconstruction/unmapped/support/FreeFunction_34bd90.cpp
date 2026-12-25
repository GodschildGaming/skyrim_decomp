// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x34bd90 Function34bd90
// Adapted bodies: none.
#include "FreeFunction_34bd90.h"

// Report inactive entries that follow an active entry in the same group.
void Function34bd90(void*, Group_34bd90* groups, int count)
{
    for (int i = 0; i < count; ++i) {
        Group_34bd90& group = groups[i];
        auto* items = group.items;
        bool seen = false;
        for (int j = 0; j < group.count; ++j) {
            if (!items[j].active && seen)
                Report_34bd90(g_format_34bd90, group.name);
            if (items[j].active)
                seen = true;
        }
    }
}
