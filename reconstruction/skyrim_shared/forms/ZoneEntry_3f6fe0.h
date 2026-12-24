// Source exposure: mixed (the executable's run-time type information; the pinned image listing; declarations through the included header).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1573b0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1573b0 (reconstruction/skyrim_shared/extradata/ExtraDataList.cpp).
// ZoneEntry: EXE_RTTI
// Obj3f7720, SubNode, subHead, next: GUESS(low); declared in the included header
// ZoneEntry_3f6fe0, Function3f6fe0: GUESS(low); the owner is inferred from the list at 0x28, which the ZoneEntry constructor clears; no caller was found
#pragma once

#include <cstdint>

#include "../../unmapped/support/Obj3f7720.h"

// View of ZoneEntry: the merged declaration, nested in Obj3f7720, has the list but lacks this function.
class ZoneEntry_3f6fe0 : public Obj3f7720::ZoneEntry
{
public:
    std::uint32_t Function3f6fe0() const;  // compared: 0x3f6fe0
};
