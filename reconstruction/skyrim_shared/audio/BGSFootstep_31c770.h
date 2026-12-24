// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitializeData: GUESS(low); CrashLogger maps BGSFootstep::InitializeData_1402C1530
// BGSFootstep_31c770, TESForm_31c770, BSFixedString_31c770: CRASHLOGGER_PDB(59818@2026.10.24); local views of the classes without the suffix
// formType, tag, impactSet: CRASHLOGGER_PDB(59818@2026.10.24)
// data, unk08, unk10, unk18, unk1B, unk1C, form: GUESS(low)
#pragma once

#include <cstdint>

// Partial view of BSFixedString: the pooled string pointer; its destructor is external.
class BSFixedString_31c770
{
public:
    ~BSFixedString_31c770();

    const char* data = nullptr;  // 00
};

// Partial view of TESForm: the form type byte; constructor and destructor are external.
class TESForm_31c770
{
public:
    TESForm_31c770();
    virtual ~TESForm_31c770();

    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A
    std::uint8_t  unk1B;     // 1B
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(TESForm_31c770) == 0x20, "TESForm_31c770 size");

class BGSFootstep_31c770 : public TESForm_31c770
{
public:
    // A new footstep carries its form type and no tag or impact set.
    BGSFootstep_31c770() { formType = 0x6e; }

    void InitializeData();

    BSFixedString_31c770 tag;                  // 20
    void*                impactSet = nullptr;  // 28
};
static_assert(sizeof(BGSFootstep_31c770) == 0x30, "BGSFootstep_31c770 size");
