// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bb440 Obj15bb440::Obj15bb440
// Adapted bodies: none.
#include "Obj15bb440.h"

// Gives every member its start value: 0.25, 0.1 and a clear flag, and zero for the first two.
Obj15bb440::Obj15bb440()
{
    unk08 = 0.25f;
    unk0C = 0.1f;
    unk10 = false;
    unk00 = 0.0f;
    unk04 = 0.0f;
}
