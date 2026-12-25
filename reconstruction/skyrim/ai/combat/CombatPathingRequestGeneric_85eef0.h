// Source exposure: mixed (the image's run-time type information; the pinned image listing; 2013 map names; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations through CombatBehaviorSavedData.h).
// Code origin: the class declarations are adapted from the merged skyrim/ai/combat/CombatPathingRequestGeneric_85ef60.h and CombatPathingRequest_8e4ee0.h; the LoadGame bodies are original, from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest_85eef0, CombatPathingRequestGeneric_85eef0, CombatPathingGoalPolicyFindTargetLocation_85eef0, CombatPathingSearchPolicyStandard_85eef0: EXE_RTTI STANDIN; the image's names with the address added; the bases of CombatPathingRequest are left out
// CombatPathingRequest_85eef0::LoadGame, CombatPathingRequestGeneric_85eef0::LoadGame, CombatPathingGoalPolicyFindTargetLocation_85eef0::LoadGame, CombatPathingSearchPolicyStandard_85eef0::LoadGame: SYMBOLS(tesv-2013-map)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, refCount, unk100, unk104, unk108, unk10C, path, pathObject, unk00, unk08, unk09, unk0A, unk0B, unk0C, unk20, unk28, goal, search: GUESS(low)
#pragma once

#include "CombatBehaviorSavedData.h"

#include <cstddef>
#include <cstdint>

// The merged CombatPathingRequest declarations have no LoadGame.
class CombatPathingRequest_85eef0
{
public:
    virtual ~CombatPathingRequest_85eef0();              // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual void Slot0A();                               // 0A
    virtual void Slot0B();                               // 0B
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 0C; callee at 0x8e51e0, declared only

    std::uint32_t refCount;     // 08
    std::uint8_t  unk0C[0xF4];  // 0C
    std::uint32_t unk100;       // 100
    std::uint32_t unk104;       // 104
    std::uint32_t unk108;       // 108
    std::uint32_t unk10C;       // 10C
    void*         path;         // 110
};
static_assert(offsetof(CombatPathingRequest_85eef0, unk100) == 0x100, "unk100 offset");
static_assert(sizeof(CombatPathingRequest_85eef0) == 0x118, "CombatPathingRequest size");

// The search rules most combat requests use. The merged declaration in CombatPathT_88bda0.h cannot be included beside
// the merged load buffer used here: the two declare that buffer differently.
class CombatPathingSearchPolicyStandard_85eef0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8e45b0, declared only

    void*        pathObject;  // 00
    std::uint8_t unk08;       // 08
    std::uint8_t unk09;       // 09
    std::uint8_t unk0A;       // 0A
    std::uint8_t unk0B;       // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard_85eef0) == 0x10, "CombatPathingSearchPolicyStandard size");

// A goal at the place where the target is expected. The merged declaration in
// CombatPathingGoalPolicyFindTargetLocation_85d150.h has no LoadGame and holds the object by a plain pointer.
class CombatPathingGoalPolicyFindTargetLocation_85eef0
{
public:
    // Replaces the held combat object with the one read from a save game.
    void LoadGame(BGSLoadGameBuffer* a_buffer) { unk20 = a_buffer->LoadObject(); }

    std::uint8_t            unk00[0x20];  // 00
    NiPointer<CombatObject> unk20;        // 20
    std::uint64_t           unk28;        // 28
};
static_assert(offsetof(CombatPathingGoalPolicyFindTargetLocation_85eef0, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation_85eef0) == 0x30, "CombatPathingGoalPolicyFindTargetLocation size");

// A combat pathing request whose goal and search are chosen by two policy classes. The merged declarations have
// neither the two policies nor LoadGame.
template <class GOAL, class SEARCH>
class CombatPathingRequestGeneric_85eef0 : public CombatPathingRequest_85eef0
{
public:
    // Reads the request, then its goal and its search rules from a save game.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override
    {
        CombatPathingRequest_85eef0::LoadGame(a_buffer);
        goal.LoadGame(a_buffer);
        search.LoadGame(a_buffer);
    }

    GOAL   goal;    // 118
    SEARCH search;  // after the goal
};
static_assert(sizeof(CombatPathingRequestGeneric_85eef0<CombatPathingGoalPolicyFindTargetLocation_85eef0, CombatPathingSearchPolicyStandard_85eef0>) == 0x158, "the size the deleting destructor frees");
