// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x147b3a0 Owner147b3a0::Function147b3a0
// CI hash: 0x147b3a0 ?Function147b3a0@Owner147b3a0@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner147b3a0_147b3a0.h"

// True when the holder has a target and the target's unk1D1 is set.
bool Owner147b3a0::Function147b3a0()
{
    const Target147b3a0* record = link->target;
    return record != nullptr && record->unk1D1;
}
