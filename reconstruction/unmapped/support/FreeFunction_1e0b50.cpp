// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e0b50 Function1e0b50
// Adapted bodies: none.
#include "FreeFunction_1e0b50.h"

// Compare item kinds with special ordering for three kinds and a rank comparison for kind 41.
signed char Function1e0b50(void*, const Entry1e0b50* left, const Entry1e0b50* right)
{
    if (!left || !right)
        return 0;

    auto leftKind = left->item->kind;
    auto rightKind = right->item->kind;
    signed char result = 1;
    switch (leftKind) {
    case 26:
        if (rightKind == 41 || rightKind == 42)
            result = -1;
        break;
    case 41:
        switch (rightKind) {
        case 41: {
            auto leftRank = left->item->rank;
            auto rightRank = right->item->rank;
            if (rightRank > leftRank)
                result = -1;
            else if (rightRank == leftRank)
                result = 0;
            break;
        }
        case 42:
            result = -1;
            break;
        }
        break;
    default:
        if (rightKind == 26 || rightKind == 41 || rightKind == 42 || rightKind > leftKind)
            result = -1;
        else if (rightKind == leftKind)
            result = 0;
    }
    return result;
}
