// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d280 Obj12d280::Function12d280
// CI hash: 0x12d280 ?Function12d280@Obj12d280@@SAHHH@Z
// Adapted bodies: none.
#include "Obj12d280.h"

// Returns the larger of two signed values.
std::int32_t Obj12d280::Function12d280(std::int32_t a_left, std::int32_t a_right)
{
    return a_left > a_right ? a_left : a_right;
}
