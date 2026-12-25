// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original body written from the pinned image listing; the layout follows the matched 0x15d0ee0 (unmapped/support/FreeFunction_15d0ee0).
// SPDX-License-Identifier: CC0-1.0
// 0x15d0e90 Obj15d0e90::Function15d0e90
// Adapted bodies: none.
#include "Obj15d0e90.h"

// Hands the two values and the stored pointer list to the callee.
void Obj15d0e90::Function15d0e90(std::uint32_t a_first, std::uint32_t a_second)
{
    Callee15e4c80(a_first, a_second, &items);
}
