// Source exposure: mixed (sibling game-code names, fo4-private, through the included header; the pinned image listing).
// Code origin: adapted from the merged twin 0xbab120 (reconstruction/unmapped/support/Objbab120.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x1f0a60 Obj1f0a60::Function1f0a60
// CI hash: 0x1f0a60 ?Function1f0a60@Obj1f0a60@@QEAA_NPEBD@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, from its twin 0xbab120 (reconstruction/unmapped/support/Objbab120.cpp)
#include "Obj1f0a60.h"

// Copies a_text into the string member; a length limit of zero is passed on.
bool Obj1f0a60::Function1f0a60(const char* a_text)
{
    return unk08.Set(a_text, 0);
}
