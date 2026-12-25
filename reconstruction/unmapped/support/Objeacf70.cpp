// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeacf70 Objeacf70::Functioneacf70
// CI hash: 0xeacf70 ?Functioneacf70@Objeacf70@@SAIII@Z
// Adapted bodies: none.
#include "Objeacf70.h"

// Rotates a value to the right.
std::uint32_t Objeacf70::Functioneacf70(std::uint32_t a_value, std::uint32_t a_count)
{
    return (a_value >> a_count) | (a_value << (32 - a_count));
}
