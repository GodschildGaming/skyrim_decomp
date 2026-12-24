// Source exposure: mixed (sibling game-code names, fo4-private, through the included header; the pinned image listing).
// Code origin: adapted from the merged twin 0xbab120 (reconstruction/unmapped/support/Objbab120.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// Adapted bodies: the compared body, from its twin 0xbab120 (reconstruction/unmapped/support/Objbab120.cpp)
// Obj1f0a60, Function1f0a60, a_text, unk00, unk08: GUESS(low) STANDIN; the owner class is not identified
// BSStringT, DynamicMemoryManagementPol, Set: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
#pragma once

#include <cstddef>

#include "bscore/BSStringT_10d660.h"

// A partial view of the class that owns the function.
class Obj1f0a60
{
public:
    bool Function1f0a60(const char* a_text);  // compared: 0x1f0a60; calls Set at 0x10d710

    void* unk00;  // 00
    BSStringT<char, -1, DynamicMemoryManagementPol> unk08;  // 08
};
static_assert(offsetof(Obj1f0a60, unk08) == 0x08, "unk08 offset");
