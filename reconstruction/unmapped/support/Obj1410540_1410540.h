// Source exposure: mixed (the pinned image listing; names from the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1410540, Obj1410540::Obj1410540, Obj1410540::field000, Obj1410540::field820, Obj1410540::field860, Obj1410540::field900: GUESS(low) STANDIN; the class is not identified. The merged Owner1410480_1410480.h is a view of it as Inner1410540, with a free function in place of this constructor
// InlineText134ddb0: from the included header, labelled there
#pragma once

#include <cstddef>

#include "Obj134ddb0_134ddb0.h"

// Four texts. The capacities follow from the offsets. That of the last one is a guess: the objects that hold this one
// go on to 0x968 or 0x970 bytes, and what lies behind 0x920 is not known.
struct Obj1410540
{
    // Starts with every text empty.
    Obj1410540();  // compared: 0x1410540

    InlineText134ddb0<0x7F8> field000;  // 000 (size 0x820)
    InlineText134ddb0<0x18>  field820;  // 820 (size 0x40)
    InlineText134ddb0<0x78>  field860;  // 860 (size 0xA0)
    InlineText134ddb0<0x07>  field900;  // 900 (size 0x28)
};
static_assert(offsetof(Obj1410540, field820) == 0x820, "Obj1410540::field820");
static_assert(offsetof(Obj1410540, field860) == 0x860, "Obj1410540::field860");
static_assert(offsetof(Obj1410540, field900) == 0x900, "Obj1410540::field900");
