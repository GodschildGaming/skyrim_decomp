// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1485990 Owner1485990::Function1485990
// Adapted bodies: none.
// CI hash: 0x1485990 ?Function1485990@Owner1485990@@QEAA_NXZ
#include "Owner1485990_1485990.h"

// guess: returns true when there is no target, when its flag is not zero, or when the callee returns true for its part;
// otherwise false.
bool Owner1485990::Function1485990()
{
    Target1485990* target = holder->target;
    return target == nullptr || target->flag1250.load() != 0 || Callee147b3c0(&target->part);
}
