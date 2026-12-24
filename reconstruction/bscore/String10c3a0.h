// Source exposure: mixed (sibling game-code names, fo4-private, through the included header; the pinned image listing).
// Code origin: adapted from the merged twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// Adapted bodies: the compared body, from its twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp)
// String10c3a0, Function10c3a0, a_text: GUESS(low) STANDIN; the owner is inferred from the callee, which takes the same object
// BSStringT, DynamicMemoryManagementPol, Set: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
#pragma once

#include "BSStringT_10d660.h"

// A view of the engine's string: the merged BSStringT lacks this forwarder.
class String10c3a0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    bool Function10c3a0(const char* a_text);  // compared: 0x10c3a0; calls Set at 0x10d710
};
