// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b7170 Obj7b7170::SetValue
// CI hash: 0x7b7170 ?SetValue@Obj7b7170@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "Obj7b7170.h"

// Stores the given value.
void Obj7b7170::SetValue(const std::uint32_t& a_value)
{
    unk08 = a_value;
}
