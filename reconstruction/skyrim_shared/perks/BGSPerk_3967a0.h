// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared headers; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk_3967a0: STANDIN EXE_RTTI; the merged BGSPerk does not declare its constructor
// BGSPerk_3967a0::BGSPerk_3967a0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDescription_3967a0, TESIcon_3967a0: STANDIN EXE_RTTI; the merged classes derive from a BaseFormComponent of their own unit
// TESCondition_3967a0, BSTArray_3967a0, BSTArrayHeapAllocator_3967a0, BSTArrayBase_3967a0, PerkData_3967a0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ones have no constructors
// PerkData_3967a0::trait, PerkData_3967a0::level, PerkData_3967a0::numRanks, PerkData_3967a0::playable, PerkData_3967a0::hidden, BGSPerk_3967a0::data, BGSPerk_3967a0::perkConditions, BGSPerk_3967a0::perkEntries, BGSPerk_3967a0::nextPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormTypePerk, unk08, unk0C, unk04, head, entries, capacity, size: GUESS(low)
#pragma once

#include "skyrim_shared/audio/BGSSoundCategory_329260.h"

class BGSPerkEntry;

constexpr std::uint8_t kFormTypePerk = 0x5C;

class TESDescription_3967a0 : public BaseFormComponent
{
public:
    TESDescription_3967a0();            // callee at 0x1e1200
    ~TESDescription_3967a0() override;  // callee at 0x155bd0

    std::uint64_t unk08;  // 08
};

class TESIcon_3967a0 : public BaseFormComponent
{
public:
    TESIcon_3967a0();            // callee at 0x1e85b0
    ~TESIcon_3967a0() override;  // callee at 0x146420

    std::uint64_t unk08;  // 08
};

struct PerkData_3967a0
{
    bool         trait;     // 0
    std::int8_t  level;     // 1
    std::int8_t  numRanks;  // 2
    bool         playable;  // 3
    bool         hidden;    // 4
};
static_assert(sizeof(PerkData_3967a0) == 0x5, "PerkData_3967a0 size");

struct TESCondition_3967a0
{
    TESCondition_3967a0();   // callee at 0x4a67f0
    ~TESCondition_3967a0();  // callee at 0x4a6810

    void* head;  // 00
};

struct BSTArrayHeapAllocator_3967a0
{
    BSTArrayHeapAllocator_3967a0();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator_3967a0();  // callee at 0xce0f30

    void*         entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSTArrayBase_3967a0
{
    BSTArrayBase_3967a0();   // callee at 0xce0970
    ~BSTArrayBase_3967a0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
struct BSTArray_3967a0 : public BSTArrayHeapAllocator_3967a0, public BSTArrayBase_3967a0
{
};
static_assert(sizeof(BSTArray_3967a0<void*>) == 0x18, "BSTArray_3967a0 size");

class BGSPerk_3967a0 : public TESForm, public TESFullName, public TESDescription_3967a0, public TESIcon_3967a0
{
public:
    BGSPerk_3967a0();  // compared: 0x3967a0
    ~BGSPerk_3967a0() override;

    PerkData_3967a0                data;            // 50
    TESCondition_3967a0            perkConditions;  // 58
    BSTArray_3967a0<BGSPerkEntry*> perkEntries;     // 60
    BGSPerk_3967a0*                nextPerk;        // 78
};
static_assert(offsetof(BGSPerk_3967a0, data) == 0x50, "BGSPerk_3967a0::data offset");
static_assert(offsetof(BGSPerk_3967a0, perkConditions) == 0x58, "BGSPerk_3967a0::perkConditions offset");
static_assert(offsetof(BGSPerk_3967a0, nextPerk) == 0x78, "BGSPerk_3967a0::nextPerk offset");
static_assert(sizeof(BGSPerk_3967a0) == 0x80, "BGSPerk_3967a0 size");
