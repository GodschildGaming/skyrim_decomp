// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x644120 Obj644120::Function644120
// CI hash: 0x644120 ?Function644120@Obj644120@@QEBA?AVHandle644120@@XZ
// Adapted bodies: none
#include "Obj644120.h"

// The first word of the node, or null when there is no node.
Handle644120 Obj644120::Function644120() const
{
    if (node) {
        return Handle644120(*node);
    }
    return Handle644120(nullptr);
}
