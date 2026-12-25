// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118ca0 Obj118ca0::Function118ca0
// CI hash: 0x118ca0 ?Function118ca0@Obj118ca0@@QEBAMXZ
// Adapted bodies: none.
#include "Obj118ca0.h"

// Returns zero unless the first value is above zero, else the first value minus the second: presumably the time left of a duration.
float Obj118ca0::Function118ca0() const
{
    if (!(unk10 > 0.0f)) {
        return 0.0f;
    }
    return unk10 - unk14;
}
