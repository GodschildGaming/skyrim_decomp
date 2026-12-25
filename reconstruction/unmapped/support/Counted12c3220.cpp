// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12c3220 Counted12c3220::Function12c3220
// CI hash: 0x12c3220 ?Function12c3220@Counted12c3220@@UEAAXXZ
#include "Counted12c3220.h"

// guess: destroys the object that is shared; the owners are counted beside it.
void Counted12c3220::Function12c3220() noexcept
{
    unk10.~Handle12c3220();
}
