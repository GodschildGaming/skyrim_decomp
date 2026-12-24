// Source exposure: mixed (sibling game-code names, fo4-private, through the included header; the pinned image listing).
// Code origin: adapted from the merged twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x10c3a0 String10c3a0::Function10c3a0
// CI hash: 0x10c3a0 ?Function10c3a0@String10c3a0@@QEAA_NPEBD@Z
// Adapted bodies: the compared body, from its twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp)
#include "String10c3a0.h"

// Copies a_text into the string; a length limit of zero is passed on.
bool String10c3a0::Function10c3a0(const char* a_text)
{
    return Set(a_text, 0);
}
