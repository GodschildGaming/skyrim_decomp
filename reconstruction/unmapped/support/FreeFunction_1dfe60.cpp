// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dfe60 Function1dfe60
// Adapted bodies: none.
#include "FreeFunction_1dfe60.h"

// Compare records for inequality, treating an absent detail like an empty one.
bool Function1dfe60(const Record_1dfe60* left, const Record_1dfe60* right)
{
    if (!right || left->kind != right->kind || left->key != right->key)
        return true;
    if (left->detail && !empty_1dfe60(left->detail) && !right->detail)
        return true;
    if (!left->detail && right->detail && !empty_1dfe60(right->detail))
        return true;
    if (left->detail && right->detail && differs_1dfe60(left->detail, right->detail))
        return true;
    return false;
}
