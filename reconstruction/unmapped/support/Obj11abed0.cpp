// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11abed0 Obj11abed0::Function11abed0
// CI hash: 0x11abed0 ?Function11abed0@Obj11abed0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj11abed0.h"

// Stores the low 16 bits with the high byte first.
void Obj11abed0::Function11abed0(std::uint32_t a_value)
{
    unk00 = static_cast<std::uint8_t>(a_value >> 8);
    unk01 = static_cast<std::uint8_t>(a_value);
}
