// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c7c0 Obj11c7c0::operator++
// CI hash: 0x11c7c0 ??EObj11c7c0@@QEAA?AV0@H@Z
// Adapted bodies: none.
#include "Obj11c7c0.h"

// Returns the old position and moves to the next entry.
Obj11c7c0 Obj11c7c0::operator++(int)
{
    Obj11c7c0 old(unk00);
    ++unk00;
    return old;
}
