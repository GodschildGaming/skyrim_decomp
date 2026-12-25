// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a6f10 Function11a6f10
// Adapted bodies: none.
#include "FreeFunction_11a6f10.h"

// Forwards a_second to Function15a9a02 when both pointers are non-null.
void Function11a6f10(const void* a_first, void* a_second)
{
    if (a_first != nullptr && a_second != nullptr) {
        Function15a9a02(a_second);
    }
}
