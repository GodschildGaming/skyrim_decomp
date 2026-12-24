// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3cff50 Function3cff50
// Adapted bodies: none.
#include "FreeFunction_3cff50.h"

// Compare unsigned keys, treating a missing record as a tie.
int Function3cff50(const Record_3cff50* left, const Record_3cff50* right)
{
    int order = 0;
    if (left && right) {
        if (left->key < right->key)
            order = -1;
        else if (left->key > right->key)
            order = 1;
    }
    return order;
}
