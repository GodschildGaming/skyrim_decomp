// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xddb240 Functionddb240
// Adapted bodies: none.
#include "FreeFunction_ddb240.h"

// Clear the selection, reset each present child and flag the group state.
void Functionddb240(Group_ddb240* group)
{
    const auto count = group->count_ddb240;
    group->current_ddb240 = nullptr;
    group->index_ddb240 = 0;
    group->active_ddb240 = false;
    for (unsigned long long i = 0; i < count; ++i) {
        auto* child = group->children_ddb240[i];
        if (child) {
            child->methods_ddb240->reset_ddb240(child);
        }
    }
    group->methods_ddb240->state_ddb240(group)->flags_ddb240 |= 0x400;
}
