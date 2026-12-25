// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe46c70 Functione46c70
// Adapted bodies: none.
#include "FreeFunction_e46c70.h"

// NOTE: Both inputs must be terminated even when the right length is zero.
// Compare folded wide characters and use the original lengths to break ties.
int Functione46c70(const wchar_t* left, std::size_t leftLength,
                   const wchar_t* right, std::size_t rightLength)
{
    if (leftLength) {
        auto originalRight = rightLength;
        auto originalLeft = leftLength;
        int a, b;
        do {
            a = Fold_e46c70(*left++);
            b = Fold_e46c70(*right++);
        } while (--leftLength && a && a == b && --rightLength);

        if (a == b && (leftLength || rightLength))
            return static_cast<int>(originalLeft - originalRight);
        return a - b;
    }
    return -static_cast<int>(rightLength);
}
