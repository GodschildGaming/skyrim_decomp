// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9844f0 Function9844f0
// Adapted bodies: none.
#include "FreeFunction_9844f0.h"

// Order priority records first, then compare their values in ascending order.
int Function9844f0(void*, const Record_9844f0* left, const Record_9844f0* right)
{
    int result = 0;
    if (left->priority && !right->priority)
        result = -1;
    else if (!left->priority && right->priority)
        result = 1;
    else if (!(left->value >= right->value))
        result = -1;
    else if (left->value > right->value)
        result = 1;
    return result;
}
