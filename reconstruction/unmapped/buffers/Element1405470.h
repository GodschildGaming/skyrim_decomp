// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element1405470, Element1412570, Text1405470, Text1412570, unk000 to unk900: GUESS(low) STANDIN; the element types are not identified
// Adapted bodies: the member layout of Element1405470 follows the merged unmapped/support/Obj134ddb0_134ddb0.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedText1259ff0.h"
#include "InlineText130c6e0.h"
#include "InlineVector127af60.h"

struct Text1405470;

// The element of the vectors in the functions at 0x1405470 and 0x14056e0. Its constructor is the function at 0x134ddb0.
// All text members share one tag, because their text types are unknown. A capacity is the largest that fits.
// The move constructor and the destructor are only declared: both functions call them.
// guess: the move constructor is not marked noexcept, unlike those of its text members.
struct Element1405470
{
    Element1405470() = default;
    Element1405470(Element1405470&&);
    ~Element1405470();

    InlineText130c6e0<0x27, Text1405470> unk000;   // 000
    std::uint64_t unk048 = 0;                      // 048
    std::uint64_t unk050 = 0;                      // 050
    InlineText130c6e0<0x3f, Text1405470> unk058;   // 058
    InlineText130c6e0<0x3ff, Text1405470> unk0B8;  // 0B8
    InlineText130c6e0<0x63, Text1405470> unk4D8;   // 4D8
    InlineText130c6e0<0xf, Text1405470> unk560;    // 560
    FixedText1259ff0<0x7, Text1405470> unk590;     // 590
};
static_assert(sizeof(Element1405470) == 0x5A8, "Element1405470 size");

struct Text1412570;

// The element of the vector in the function at 0x1412570. Its constructor is the function at 0x1410540.
struct Element1412570
{
    Element1412570() = default;
    Element1412570(Element1412570&&);
    ~Element1412570();

    InlineText130c6e0<0x7ff, Text1412570> unk000;  // 000
    InlineText130c6e0<0x1f, Text1412570> unk820;   // 820
    InlineText130c6e0<0x7f, Text1412570> unk860;   // 860
    InlineText130c6e0<0x47, Text1412570> unk900;   // 900
};
static_assert(sizeof(Element1412570) == 0x968, "Element1412570 size");
