// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1808d0 Function1808d0
// Adapted bodies: none.
#include "FreeFunction_1808d0.h"

// Compare group kinds and the flags and contents of each corresponding entry.
bool Function1808d0(const Group_1808d0* left, const Group_1808d0* right)
{
    if (right->kind != left->kind || right->count != left->count)
        return false;
    const unsigned count = left->count;
    unsigned i = 0;
    if (!count)
        return true;
    auto* first = left->entries;
    auto* second = right->entries;
    do {
        const auto* a = first[i];
        const auto* b = second[i];
        if (a->flags[0] != b->flags[0] || a->flags[1] != b->flags[1] ||
            a->flags[2] != b->flags[2] || a->flags[3] != b->flags[3] ||
            !Equal_1808d0(a, b))
            return false;
    } while (++i < count);
    return true;
}
