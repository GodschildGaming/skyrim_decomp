// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf08d80 Functionf08d80
// CI hash: 0xf08d80 ?Functionf08d80@@YAGPEAUCursor_f08d80@@@Z
// Adapted bodies: none.
#include "FreeFunction_f08d80.h"

// Return the smaller current value and advance both ranges on a tie.
unsigned short Functionf08d80(Cursor_f08d80* cursor)
{
    const auto right = cursor->right;
    const auto left = cursor->left;
    if (right < left) {
        cursor->right = cursor->second->next(++cursor->rightIndex);
        return right;
    }
    if (right == left)
        cursor->right = cursor->second->next(++cursor->rightIndex);
    cursor->left = cursor->first->next(++cursor->leftIndex);
    return left;
}
