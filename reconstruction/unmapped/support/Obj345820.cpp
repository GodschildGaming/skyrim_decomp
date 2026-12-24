// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x345820 Obj345820::SetValue
// CI hash: 0x345820 ?SetValue@Obj345820@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "Obj345820.h"

// Stores the given value.
void Obj345820::SetValue(const std::uint32_t& a_value)
{
    unk00 = a_value;
}
