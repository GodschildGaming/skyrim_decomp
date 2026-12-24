// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESFaction, TESFullName, TESReactionForm, AITimeStamp, BGSSaveGameBuffer, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members the compared code does not read are held as plain storage of their size
// TESFaction::SaveGame, a_buf, TESFaction::ChangeFlags, kFactionFlags, kFactionCrimeCounts, TESFaction::crimeGoldMap, TESFaction::data, TESFaction::pad05C, TESFaction::crimeData, TESFaction::vendorData, TESFaction::rankData, TESFaction::majorCrime, TESFaction::minorCrime, TESFaction::resistArrestTimeStamp, TESFaction::pcEnemyFlagTimeStamp, AITimeStamp::timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SaveGame is slot 0xE, the layout follows RE/T/TESFaction.h as in the merged unit skyrim_shared/forms/TESFaction_3b5150.h
// TESFaction::SaveGame (the function at this address): CRASHLOGGER_PDB(59818@2026.10.24)
// TESReactionForm::reactions, TESReactionForm::groupFormType, TESReactionForm::pad19, BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::bufferPosition, BGSSaveFormBuffer::form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveDataEndian, a_data, a_size, a_elemSize, a_flags: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit gamebryo/nianimation/AnimationStreamSaveGame_7d9600.h
// TESReactionForm::sub_14019E840: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/forms/TESReactionForm_1f0510.h types its parameter as a local stream view of the save buffer; here it takes the save buffer that is passed
// SaveTimeOne_736f90, a_value: GUESS(low); the name the matched unit leaves/BGSSaveGameBufferSave_02.cpp gives the function at this address, which saves a time stamp
// BGSSaveFormBuffer::changeFlags: GUESS(low); a dword at the unaligned offset 0x1B, laid out as in the merged unit skyrim_shared/forms/BGSTalkingActivator_267460.h
// BGSSaveGameBuffer::size, BGSSaveFormBuffer::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x10 and 0x20 as in RE/B/BGSSaveGameBuffer.h and RE/B/BGSSaveFormBuffer.h
// BGSSaveFormBuffer::unk18, BGSSaveFormBuffer::unk1A, BGSSaveFormBuffer::unk1F, TESFullName::unk08, TESFaction::kFactionFlagsBit, kSaveFlags: GUESS(low); kFactionFlagsBit is the bit number of kFactionFlags; unk18, unk1A and unk1F split the 8-byte unk18 of CommonLibSSE-NG around the unaligned changeFlags
// TestBit, a_bit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // 00

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint16_t unk18;        // 18
    std::uint8_t  unk1A;        // 1A
    std::uint32_t changeFlags;  // 1B
    std::uint8_t  unk1F;        // 1F
    std::uint64_t unk20;        // 20
    TESForm*      form;         // 28
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changeFlags) == 0x1B, "BGSSaveFormBuffer::changeFlags offset");
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

struct AITimeStamp
{
    float timeStamp;  // 0
};

// Saves a time stamp to the save buffer (presumably, after the name the matched unit gives it).
void SaveTimeOne_736f90(float* a_value, BGSSaveGameBuffer* a_buf);  // callee at 0x736f90

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESReactionForm : public BaseFormComponent
{
public:
    void sub_14019E840(BGSSaveFormBuffer* a_buf);  // callee at 0x1f0510

    void*        reactions[2];   // 08
    std::uint8_t groupFormType;  // 18
    std::uint8_t pad19[7];       // 19
};

class TESFaction : public TESForm, public TESFullName, public TESReactionForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFactionFlags = 1u << 1,
            kFactionCrimeCounts = 1u << 31
        };
    };

    static constexpr std::uint32_t kFactionFlagsBit = 1;
    static constexpr std::uint32_t kSaveFlags = 0;

    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E

    void*         crimeGoldMap;           // 050
    std::uint32_t data;                   // 058
    std::uint32_t pad05C;                 // 05C
    std::uint8_t  crimeData[0x48];        // 060
    std::uint8_t  vendorData[0x38];       // 0A8
    void*         rankData[2];            // 0E0
    std::int32_t  majorCrime;             // 0F0
    std::int32_t  minorCrime;             // 0F4
    AITimeStamp   resistArrestTimeStamp;  // 0F8
    float         pcEnemyFlagTimeStamp;   // 0FC
};
static_assert(offsetof(TESFaction, data) == 0x58, "TESFaction::data offset");
static_assert(offsetof(TESFaction, majorCrime) == 0xF0, "TESFaction::majorCrime offset");
static_assert(offsetof(TESFaction, resistArrestTimeStamp) == 0xF8, "TESFaction::resistArrestTimeStamp offset");
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
