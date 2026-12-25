// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e8460 Obj6e8460::Function6e8460
// CI hash: 0x6e8460 ?Function6e8460@Obj6e8460@@QEAAXH@Z
// 0x6e8480 Obj6e8460::Function6e8480
// CI hash: 0x6e8480 ?Function6e8480@Obj6e8460@@QEBAHXZ
// Adapted bodies: none.
#include "Obj6e8460.h"

// Stores a value where the pointer leads, if it is set.
void Obj6e8460::Function6e8460(std::int32_t a_value)
{
    if (unk00) {
        *unk00 = a_value;
    }
}

// Returns the value the pointer leads to, or zero without one.
std::int32_t Obj6e8460::Function6e8480() const
{
    return unk00 ? *unk00 : 0;
}
