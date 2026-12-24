// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x147a640 Owner147a640::Unk_06
// CI hash: 0x147a640 ?Unk_06@Owner147a640@@UEAA_NXZ
#include "Owner147a640_147a640.h"

// Tells whether the operation has finished or was cancelled, and no longer holds a callback.
bool Owner147a640::Unk_06()
{
    return (finished || cancelled) && callback == nullptr;
}
