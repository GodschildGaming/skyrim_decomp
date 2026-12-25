// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x127c50 Function127c50
// Adapted bodies: none
#include "FreeFunction_127c50.h"

// Scans the red-black tree for the state-2 entry with the smallest timestamp below g_limit_127c50, resets it when flag0C is zero, and decrements activeCount if found.
void Function127c50(Container_127c50* self)
{
    // NOTE: original function dereferences self, self->treeHead, tree node links, and node->value without null checks.
    TreeIter_127c50 it = self->Begin();
    TreeIter_127c50 endIt = self->End();
    Entry_127c50* best = nullptr;
    std::uint64_t bestTime = g_limit_127c50;

    for (; it != endIt; ++it) {
        Entry_127c50* entry = it.ptr->value;
        if (entry->state == 2 && entry->timestamp < bestTime) {
            bestTime = entry->timestamp;
            best = entry;
        }
    }

    if (best != nullptr) {
        if (best->flag0C == 0) {
            best->state = 0;
            Release_15d4d00(&best->sub10);
            best->timestamp = 0;
        }
        --self->activeCount;
    }
}
