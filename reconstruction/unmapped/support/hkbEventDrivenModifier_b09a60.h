// Source exposure: mixed (the pinned image listing, the image's run-time type information and its own class descriptions; the included headers bshavok/hkbModifier.h, bshavok/hkbNode.h and bshavok/hkBool.h, which draw on CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbEventDrivenModifier_b09a60: STANDIN EXE_RTTI; partial view of hkbEventDrivenModifier (bshavok/hkbEventDrivenModifier_ae61f0.h), which declares this constructor too but lacks the base class that it calls: there the class derives straight from hkbNode
// hkbModifierWrapper_b09a60: STANDIN EXE_RTTI; partial view of hkbModifierWrapper (bshavok/hkbModifierWrapper_adf420.h), which lacks the copy constructor and derives straight from hkbNode too
// modifier, activateEventId, deactivateEventId, activeByDefault, isActive: OBSERVED; the image's own descriptions of the two classes give these names with the types and the offsets
// kUserDataBits, a_rhs: GUESS(low)
// hkbModifier: from bshavok/hkbModifier.h, labelled there
// userData: from bshavok/hkbNode.h, labelled there
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkbModifier.h"
#include "bshavok/hkbNode.h"

// A modifier that holds another one.
class hkbModifierWrapper_b09a60 : public hkbModifier
{
public:
    hkbModifierWrapper_b09a60(const hkbModifierWrapper_b09a60& a_rhs);  // callee at 0xb07380, declared only

    hkbModifier* modifier;  // 50, left to the constructor above
};
static_assert(sizeof(hkbModifierWrapper_b09a60) == 0x58, "hkbModifierWrapper_b09a60 size");
static_assert(offsetof(hkbModifierWrapper_b09a60, modifier) == 0x50, "hkbModifierWrapper_b09a60::modifier offset");

// guess: a modifier that events switch on and off.
class hkbEventDrivenModifier_b09a60 : public hkbModifierWrapper_b09a60
{
public:
    // Copies the base and the three settings. The copy starts inactive and has one bit of its userData set.
    hkbEventDrivenModifier_b09a60(const hkbEventDrivenModifier_b09a60& a_rhs);  // compared: 0xb09a60

    std::int32_t activateEventId;    // 58
    std::int32_t deactivateEventId;  // 5C
    hkBool       activeByDefault;    // 60
    hkBool       isActive;           // 61

private:
    // The meaning of the bit is not known.
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
static_assert(offsetof(hkbEventDrivenModifier_b09a60, activateEventId) == 0x58, "hkbEventDrivenModifier_b09a60::activateEventId offset");
static_assert(offsetof(hkbEventDrivenModifier_b09a60, isActive) == 0x61, "hkbEventDrivenModifier_b09a60::isActive offset");
static_assert(sizeof(hkbEventDrivenModifier_b09a60) == 0x68, "hkbEventDrivenModifier_b09a60 size");
