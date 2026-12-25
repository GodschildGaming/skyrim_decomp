// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1568aa0 Obj1568aa0::Function1568aa0
// CI hash: 0x1568aa0 ?Function1568aa0@Obj1568aa0@@SAIPEAXI@Z
// Adapted bodies: none.
#include "Obj1568aa0.h"

// Keeps the low seven bits; the first argument is not used.
std::uint32_t Obj1568aa0::Function1568aa0(void* a_unused, std::uint32_t a_value)
{
    return a_value & 0x7F;
}
