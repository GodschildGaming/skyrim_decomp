// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the base class comes from unmapped/support/Owner147a640_147a640.h (0x147a640, same change), and the function follows that unit.
// Adapted bodies: the compared body, from its twin 0x147a640 (unmapped/support/Owner147a640_147a640).
// SPDX-License-Identifier: CC0-1.0
// 0x1483de0 Owner1483de0::Unk_06
// CI hash: 0x1483de0 ?Unk_06@Owner1483de0@@UEAA_NXZ
#include "Owner1483de0_1483de0.h"

// Tells whether the operation has finished or was cancelled, and no longer holds a callback.
bool Owner1483de0::Unk_06()
{
    return (finished || cancelled) && callback == nullptr;
}
