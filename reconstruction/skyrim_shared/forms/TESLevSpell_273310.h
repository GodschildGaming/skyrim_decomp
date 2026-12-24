// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESLevSpell_273310, TESBoundObject_273310, TESLeveledList_273310: CRASHLOGGER_PDB(59818@2026.10.24); local views of the classes without the suffix
// ClearData, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

// Partial view of TESBoundObject: its virtual destructor and the call that clears the form's data.
class TESBoundObject_273310
{
public:
    virtual ~TESBoundObject_273310();  // callee at 0x276980

    void ClearData();  // callee at 0x1e36b0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject_273310) == 0x30, "TESBoundObject_273310 size");

// Partial view of TESLeveledList: its virtual destructor.
class TESLeveledList_273310
{
public:
    virtual ~TESLeveledList_273310();  // callee at 0x1e8810

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(TESLeveledList_273310) == 0x28, "TESLeveledList_273310 size");

class TESLevSpell_273310 : public TESBoundObject_273310, public TESLeveledList_273310
{
public:
    ~TESLevSpell_273310() override;
};
static_assert(sizeof(TESLevSpell_273310) == 0x58, "TESLevSpell_273310 size");
