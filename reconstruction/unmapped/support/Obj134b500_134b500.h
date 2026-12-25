// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: from the pinned image listing; the first eight members and the constructor follow the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Obj134b500, Obj134b500::Obj134b500, Obj134b500::field000, Obj134b500::field048, Obj134b500::field050, Obj134b500::field058, Obj134b500::field0B8, Obj134b500::field4D8, Obj134b500::field560, Obj134b500::field590, Obj134b500::field5A8, Kind134b500, Kind134cac0, Kind: GUESS(low) STANDIN; two classes with one layout, neither is identified
// InlineText134ddb0, FixedText134ddb0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj134ddb0_134ddb0.h"

// Stand for the unknown types that tell the two classes apart.
struct Kind134b500;
struct Kind134cac0;

// Six texts, one shorter fixed text and two numbers. Up to 0x5A8 the layout is that of the merged Obj134ddb0, but as a
// base that class would keep its constructor as a separate call, so its members are listed again.
template <class Kind>
struct Obj134b500
{
    // Starts with every text empty and the two numbers at zero.
    Obj134b500();

    InlineText134ddb0<0x20>  field000;  // 000 (size 0x48)
    std::uint64_t            field048;  // 048
    std::uint64_t            field050;  // 050
    InlineText134ddb0<0x38>  field058;  // 058 (size 0x60)
    InlineText134ddb0<0x3F8> field0B8;  // 0B8 (size 0x420)
    InlineText134ddb0<0x60>  field4D8;  // 4D8 (size 0x88)
    InlineText134ddb0<0x08>  field560;  // 560 (size 0x30)
    FixedText134ddb0<0x07>   field590;  // 590 (size 0x18)
    InlineText134ddb0<0x20>  field5A8;  // 5A8 (size 0x48)
};
static_assert(offsetof(Obj134b500<Kind134b500>, field048) == 0x048, "Obj134b500::field048");
static_assert(offsetof(Obj134b500<Kind134b500>, field058) == 0x058, "Obj134b500::field058");
static_assert(offsetof(Obj134b500<Kind134b500>, field0B8) == 0x0B8, "Obj134b500::field0B8");
static_assert(offsetof(Obj134b500<Kind134b500>, field4D8) == 0x4D8, "Obj134b500::field4D8");
static_assert(offsetof(Obj134b500<Kind134b500>, field560) == 0x560, "Obj134b500::field560");
static_assert(offsetof(Obj134b500<Kind134b500>, field590) == 0x590, "Obj134b500::field590");
static_assert(offsetof(Obj134b500<Kind134b500>, field5A8) == 0x5A8, "Obj134b500::field5A8");
static_assert(sizeof(Obj134b500<Kind134b500>) == 0x5F0, "size from the callers, which clear 0x5F0 bytes first");
