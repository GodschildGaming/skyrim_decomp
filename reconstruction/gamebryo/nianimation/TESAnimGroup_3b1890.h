// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAnimGroup: STANDIN EXE_RTTI; the constructor and the destructor store the table of this class, and the constructor passes the object on to the function that fills the id at 0x18
// NiRefObject: from gamebryo/nimain/NiRefObject.h, labelled there; the run-time type information gives it as the only base
// TESAnimGroup::Function3b1890, ::Function3b1910, ::Function3b1990, ::Function3b1b70, ::Function3b1b90, ::Function3b1f70, ::unk10, ::id, a_id: GUESS(low)
// AnimGroupTableEntry, AnimGroupTableEntry::name, ::unk08, ::unk0C, ::kind, ::unk14, ::unk18, g_animGroupTable209a6c0: STANDIN GUESS(low); the merged unit of 0x3b1bf0 declares the same table with only the name known, here the field at 0x10 is needed too
// kNoAnimGroup, kAnimGroupIndexMask, kAnimGroupCount, kAnimGroupKind6: GUESS(low)
// kFirstAnimGroup8E, kLastAnimGroup98: GUESS(low); named by value
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiRefObject.h"

// One row of the static table that describes every animation group.
struct AnimGroupTableEntry
{
    const char*   name;         // 00
    std::uint32_t unk08;        // 08
    std::int32_t  unk0C;        // 0C
    std::int32_t  kind;         // 10
    std::int32_t  unk14;        // 14
    std::uint8_t  unk18[0x10];  // 18
};
static_assert(offsetof(AnimGroupTableEntry, kind) == 0x10, "AnimGroupTableEntry::kind offset");
static_assert(sizeof(AnimGroupTableEntry) == 0x28, "AnimGroupTableEntry size");

// Number of rows in the table; the merged lookup at 0x3b1bf0 walks the same number.
constexpr std::int32_t kAnimGroupCount = 183;

extern AnimGroupTableEntry g_animGroupTable209a6c0[kAnimGroupCount];

// The id that stands for no group; the name lookup at 0x3b1bf0 returns the same value when it finds nothing.
constexpr std::uint16_t kNoAnimGroup = 0xFF;
// The bits of a packed id that hold the row number in the table.
constexpr std::int32_t kAnimGroupIndexMask = 0xFF;

// First and last row number of the run of eleven groups that 0x3b1990 looks for.
constexpr std::int32_t kFirstAnimGroup8E = 0x8E;
constexpr std::int32_t kLastAnimGroup98 = 0x98;

// The table kind one of the tests looks for.
constexpr std::int32_t kAnimGroupKind6 = 6;

class TESAnimGroup : public NiRefObject
{
public:
    static bool Function3b1890(std::uint16_t a_id);  // compared: 0x3b1890
    static bool Function3b1910(std::uint16_t a_id);  // compared: 0x3b1910
    static bool Function3b1990(std::uint16_t a_id);  // compared: 0x3b1990
    static bool Function3b1b70(std::uint16_t a_id);  // compared: 0x3b1b70
    bool        Function3b1b90() const;              // compared: 0x3b1b90
    bool        Function3b1f70() const;              // compared: 0x3b1f70

    std::uint8_t  unk10[0x8];  // 10
    std::uint16_t id;          // 18
};
static_assert(offsetof(TESAnimGroup, id) == 0x18, "TESAnimGroup::id offset");
