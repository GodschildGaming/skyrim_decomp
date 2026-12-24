// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindAttackLocation: EXE_RTTI; the class name is that of the image's type descriptors, whose empty base CombatPathingGoalPolicy is left out
// ScatterTable, ScatterTableEntries, ScatterTableTraits: STANDIN GUESS(low); the part of the hash table classes that the creators construct
// capacity, freeCount, lastFree, terminator, entries, a_terminator, g_tableEnd20b9ea0, ScatterTableEntries::unk00, ScatterTableEntries::unk18, ScatterTable::unk00, ScatterTable::unk08: GUESS(low)
// unk00, unk08, unk18: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathT_8e8d90.h"

extern std::uint32_t g_tableEnd20b9ea0;

// How a table handles its keys. It has no data; that the entries derive from it is a guess, which gives the
// image's offset for the destination half of the flanking path.
struct ScatterTableTraits
{
};

// Presumably the entries of a hash table. Chains of entries would end at the terminator, whose address
// differs between the kinds of table.
struct ScatterTableEntries : public ScatterTableTraits
{
    // Starts without entries.
    explicit ScatterTableEntries(const void* a_terminator) :
        capacity(0),
        freeCount(0),
        lastFree(0),
        terminator(a_terminator),
        entries(nullptr)
    {
    }
    ~ScatterTableEntries();  // presumably frees the entries; declared only

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    const void*   terminator;  // 10
    std::uint64_t unk18;       // 18
    void*         entries;     // 20
};
static_assert(offsetof(ScatterTableEntries, capacity) == 0x4, "ScatterTableEntries::capacity offset");
static_assert(offsetof(ScatterTableEntries, terminator) == 0x10, "ScatterTableEntries::terminator offset");
static_assert(offsetof(ScatterTableEntries, entries) == 0x20, "ScatterTableEntries::entries offset");
static_assert(sizeof(ScatterTableEntries) == 0x28, "ScatterTableEntries size");

// Presumably a hash table.
struct ScatterTable
{
    // Starts without entries.
    explicit ScatterTable(const void* a_terminator) :
        unk08(a_terminator)
    {
    }

    std::uint64_t       unk00;  // 00
    ScatterTableEntries unk08;  // 08
};
static_assert(sizeof(ScatterTable) == 0x30, "ScatterTable size");

// The goal of a search for a place to attack from. What its members hold is not known.
class CombatPathingGoalPolicyFindAttackLocation
{
public:
    // Starts without the object, with the point at zero and with an empty table.
    CombatPathingGoalPolicyFindAttackLocation() :
        unk18(&g_tableEnd20b9ea0)
    {
    }

    BSTSmartPointer<void> unk00;  // 00
    NiPoint3              unk08;  // 08
    ScatterTable          unk18;  // 18
};
static_assert(offsetof(CombatPathingGoalPolicyFindAttackLocation, unk08) == 0x8, "CombatPathingGoalPolicyFindAttackLocation::unk08 offset");
static_assert(offsetof(CombatPathingGoalPolicyFindAttackLocation, unk18) == 0x18, "CombatPathingGoalPolicyFindAttackLocation::unk18 offset");
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x48, "CombatPathingGoalPolicyFindAttackLocation size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>) == 0x170, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0xa0, "the allocation size the creator requests");
