// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearch, CombatTargetLocationSearch, CombatTargetLocationSearchResult: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// CombatCoverSearchData, SearchData: SYMBOLS(fo4-pdb) STANDIN; the names the merged unit skyrim/ai/combat/CombatCoverSearch_816100.h uses. That unit gives the type 0x70 bytes; the size of 0x60 here is a guess, because the constructor sets the later fields through the search itself
// unk00, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk28, unk34, unk38, unk50, unk58, unk74, unk80, unk84: GUESS(low)
// result, array1, array2, target, target_formid, P, r, me_r, field_68, field_6C: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the location search
// searcher, unk70: GUESS(low); the CrashLogger layout calls them actor and lock
// CombatObject, BSPointerHandle, Actor, NiPoint3, g_zeroPoint331c458: from CombatPathT_8e8d90.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "skyrim/ai/combat/CombatPathT_8e8d90.h"

// The state of one search for cover.
class CombatCoverSearchData
{
public:
    // Starts with both points at the shared start point, an empty array and the second field at one.
    CombatCoverSearchData() :
        unk00(0),
        unk04(1),
        unk08(0),
        unk0C(0),
        unk10(false),
        unk11(false),
        unk14(0),
        unk18(0),
        unk1C(g_zeroPoint331c458),
        unk28(g_zeroPoint331c458),
        unk50(nullptr)
    {
    }

    std::uint32_t   unk00;  // 00
    std::uint32_t   unk04;  // 04
    std::uint32_t   unk08;  // 08
    std::uint32_t   unk0C;  // 0C
    bool            unk10;  // 10
    bool            unk11;  // 11
    std::uint32_t   unk14;  // 14
    std::uint32_t   unk18;  // 18
    NiPoint3        unk1C;  // 1C
    NiPoint3        unk28;  // 28
    std::uint32_t   unk34;  // 34
    BSTArray<void*> unk38;  // 38
    void*           unk50;  // 50
    std::uint64_t   unk58;  // 58
};
static_assert(offsetof(CombatCoverSearchData, unk00) == 0x00, "CombatCoverSearchData::unk00 offset");
static_assert(offsetof(CombatCoverSearchData, unk04) == 0x04, "CombatCoverSearchData::unk04 offset");
static_assert(offsetof(CombatCoverSearchData, unk08) == 0x08, "CombatCoverSearchData::unk08 offset");
static_assert(offsetof(CombatCoverSearchData, unk0C) == 0x0C, "CombatCoverSearchData::unk0C offset");
static_assert(offsetof(CombatCoverSearchData, unk10) == 0x10, "CombatCoverSearchData::unk10 offset");
static_assert(offsetof(CombatCoverSearchData, unk11) == 0x11, "CombatCoverSearchData::unk11 offset");
static_assert(offsetof(CombatCoverSearchData, unk14) == 0x14, "CombatCoverSearchData::unk14 offset");
static_assert(offsetof(CombatCoverSearchData, unk18) == 0x18, "CombatCoverSearchData::unk18 offset");
static_assert(offsetof(CombatCoverSearchData, unk1C) == 0x1C, "CombatCoverSearchData::unk1C offset");
static_assert(offsetof(CombatCoverSearchData, unk28) == 0x28, "CombatCoverSearchData::unk28 offset");
static_assert(offsetof(CombatCoverSearchData, unk34) == 0x34, "CombatCoverSearchData::unk34 offset");
static_assert(offsetof(CombatCoverSearchData, unk38) == 0x38, "CombatCoverSearchData::unk38 offset");
static_assert(offsetof(CombatCoverSearchData, unk50) == 0x50, "CombatCoverSearchData::unk50 offset");
static_assert(offsetof(CombatCoverSearchData, unk58) == 0x58, "CombatCoverSearchData::unk58 offset");
static_assert(sizeof(CombatCoverSearchData) == 0x60, "CombatCoverSearchData size");

class CombatCoverSearch : public CombatObject
{
public:
    // Starts with a new search state and its own fields clear.
    CombatCoverSearch() :
        unk80(0),
        unk84(0)
    {
    }

    CombatCoverSearchData SearchData;  // 10
    std::uint32_t         unk70;       // 70
    NiPoint3              unk74;       // 74
    std::uint32_t         unk80;       // 80
    std::uint32_t         unk84;       // 84
};
static_assert(offsetof(CombatCoverSearch, SearchData) == 0x10, "CombatCoverSearch::SearchData offset");
static_assert(offsetof(CombatCoverSearch, unk70) == 0x70, "CombatCoverSearch::unk70 offset");
static_assert(offsetof(CombatCoverSearch, unk74) == 0x74, "CombatCoverSearch::unk74 offset");
static_assert(offsetof(CombatCoverSearch, unk80) == 0x80, "CombatCoverSearch::unk80 offset");
static_assert(offsetof(CombatCoverSearch, unk84) == 0x84, "CombatCoverSearch::unk84 offset");
static_assert(sizeof(CombatCoverSearch) == 0x88, "the allocation size the creator requests");

class CombatTargetLocationSearchResult;

class CombatTargetLocationSearch : public CombatObject
{
public:
    // Starts at the origin with both arrays and both handles empty. The other plain fields stay unset.
    CombatTargetLocationSearch() :
        unk70(nullptr)
    {
    }

    CombatTargetLocationSearchResult* result;         // 10
    BSTArray<std::uint32_t>           array1;         // 18
    BSTArray<void*>                   array2;         // 30
    BSPointerHandle<Actor>            searcher;       // 48
    BSPointerHandle<Actor>            target;         // 4C
    std::uint32_t                     target_formid;  // 50
    NiPoint3                          P;              // 54
    float                             r;              // 60
    float                             me_r;           // 64
    std::uint32_t                     field_68;       // 68
    std::uint32_t                     field_6C;       // 6C
    void*                             unk70;          // 70
};
static_assert(offsetof(CombatTargetLocationSearch, result) == 0x10, "CombatTargetLocationSearch::result offset");
static_assert(offsetof(CombatTargetLocationSearch, array1) == 0x18, "CombatTargetLocationSearch::array1 offset");
static_assert(offsetof(CombatTargetLocationSearch, array2) == 0x30, "CombatTargetLocationSearch::array2 offset");
static_assert(offsetof(CombatTargetLocationSearch, searcher) == 0x48, "CombatTargetLocationSearch::searcher offset");
static_assert(offsetof(CombatTargetLocationSearch, target) == 0x4C, "CombatTargetLocationSearch::target offset");
static_assert(offsetof(CombatTargetLocationSearch, target_formid) == 0x50, "CombatTargetLocationSearch::target_formid offset");
static_assert(offsetof(CombatTargetLocationSearch, P) == 0x54, "CombatTargetLocationSearch::P offset");
static_assert(offsetof(CombatTargetLocationSearch, r) == 0x60, "CombatTargetLocationSearch::r offset");
static_assert(offsetof(CombatTargetLocationSearch, me_r) == 0x64, "CombatTargetLocationSearch::me_r offset");
static_assert(offsetof(CombatTargetLocationSearch, field_68) == 0x68, "CombatTargetLocationSearch::field_68 offset");
static_assert(offsetof(CombatTargetLocationSearch, field_6C) == 0x6C, "CombatTargetLocationSearch::field_6C offset");
static_assert(offsetof(CombatTargetLocationSearch, unk70) == 0x70, "CombatTargetLocationSearch::unk70 offset");
static_assert(sizeof(CombatTargetLocationSearch) == 0x78, "the allocation size the creator requests");
