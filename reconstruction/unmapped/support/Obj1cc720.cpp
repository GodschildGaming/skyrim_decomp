// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1cc720 Obj1cc720::Function1cc720
// CI hash: 0x1cc720 ?Function1cc720@Obj1cc720@@SA_NI@Z
// Adapted bodies: none.
#include "Obj1cc720.h"

// Whether bits 12 to 23 are all clear.
bool Obj1cc720::Function1cc720(std::uint32_t a_value)
{
    return (a_value & 0xFFF000) == 0;
}
