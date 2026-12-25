// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xac5650 Objac5650::Functionac5650
// CI hash: 0xac5650 ?Functionac5650@Objac5650@@SA_NI@Z
// 0xac5660 Objac5650::Functionac5660
// CI hash: 0xac5660 ?Functionac5660@Objac5650@@SA_NI@Z
// Adapted bodies: none.
#include "Objac5650.h"

// Whether at most one bit is set.
bool Objac5650::Functionac5650(std::uint32_t a_value)
{
    return (a_value & (a_value - 1)) == 0;
}

// Whether at most one bit is set.
bool Objac5650::Functionac5660(std::uint32_t a_value)
{
    return (a_value & (a_value - 1)) == 0;
}
