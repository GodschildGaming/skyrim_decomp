// Source exposure: mixed (the pinned image listing; the list of the included CopyList205860.h and the pointer of the included Reference6b7650.h, which draw on type information and community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps (in CopyList205860.h) adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// CombatCoverSearch_816a00: STANDIN GUESS(low); a part of CombatCoverSearch (skyrim/ai/combat), which declares neither this part nor its copy; that it belongs there is a guess
// Entry816a00, unk00, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, list, object, a_other: GUESS(low)
// CopyList205860: from unmapped/support/CopyList205860.h, labelled there
// ListStorage_5fa200: from unmapped/support/FreeFunction_5fa200.h, labelled there
// ObjectPointer6b7650: from unmapped/support/Reference6b7650.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "CopyList205860.h"
#include "Reference6b7650.h"

// An element of the list: three floats, copied one at a time.
struct Entry816a00
{
    // Copies the three floats.
    Entry816a00(const Entry816a00& a_other) : unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08) {}

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
static_assert(sizeof(Entry816a00) == 0xC, "Entry816a00 size");

// Plain values, a list in heap storage and a counted pointer.
struct CombatCoverSearch_816a00
{
    // Copies every member of a_other.
    CombatCoverSearch_816a00(const CombatCoverSearch_816a00& a_other);  // compared: 0x816a00

    float                                           unk00;  // 00
    float                                           unk04;  // 04
    float                                           unk08;  // 08
    float                                           unk0C;  // 0C
    std::uint8_t                                    unk10;  // 10
    std::uint8_t                                    unk11;  // 11
    float                                           unk14;  // 14
    float                                           unk18;  // 18
    float                                           unk1C;  // 1C
    float                                           unk20;  // 20
    float                                           unk24;  // 24
    float                                           unk28;  // 28
    float                                           unk2C;  // 2C
    float                                           unk30;  // 30
    CopyList205860<Entry816a00, ListStorage_5fa200> list;      // 38
    ObjectPointer6b7650<NiRefObject>                object;    // 50
};
