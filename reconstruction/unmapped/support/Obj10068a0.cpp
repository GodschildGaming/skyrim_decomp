// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10068a0 Obj10068a0::Function10068a0
// CI hash: 0x10068a0 ?Function10068a0@Obj10068a0@@SAGG@Z
// Adapted bodies: none.
#include "Obj10068a0.h"

// Returns four times a power of two.
std::uint16_t Obj10068a0::Function10068a0(std::uint16_t a_exponent)
{
    std::uint16_t count = static_cast<std::uint16_t>(1 << a_exponent);
    return count * 4;
}
