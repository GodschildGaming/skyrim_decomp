// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1600730 Obj1600730::Function1600730
// CI hash: 0x1600730 ?Function1600730@Obj1600730@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj1600730.h"

// Sets the byte at D8 of the inner object.
void Obj1600730::Function1600730(std::uint8_t a_value)
{
    unkA0->unkD8 = a_value;
}
