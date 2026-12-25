// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the merged header of 0x8d5210, CrashLogger PDB names).
// Code origin: original; one constructor template written from the pinned image listing, the search base and the search policy from the merged header of 0x8d5210
// SPDX-License-Identifier: CC0-1.0
// CombatNavmeshSearchT, CombatPathingGoalPolicyStandard, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard: EXE_RTTI; template and arguments as the image's type descriptors give them, the policy members are stand-ins
// CombatPathingGoalPolicyStandard::Init, CombatPathingGoalPolicyLocation::Init, CombatPathingGoalPolicyFlee::Init, CombatPathingGoalPolicyExitWater::Init, CombatPathingGoalPolicyFindCover::Init, CombatPathingGoalPolicyFindHideCover::Init, CombatPathingGoalPolicyFindHideCover::CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindHideCover::~CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindHideCover::object, CombatGoalLocation887ba0: GUESS(low)
// CombatGoalLocation887ba0::unk00, CombatGoalLocation887ba0::unk10, CombatGoalLocation887ba0::unk18, CombatPathingGoalPolicyFlee::point, CombatPathingGoalPolicyFlee::unk0C, CombatPathingGoalPolicyFlee::search, CombatPathingGoalPolicyExitWater::search, CombatPathingGoalPolicyExitWater::point, kInvalidSearch: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "../../../gamebryo/nimain/NiQuatTransform.h"
#include "../../../unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard__8d5210.h"
#include <cstddef>
#include <cstdint>

// guess: the place a search heads for; its first words stay unset until the search fills them.
struct CombatGoalLocation887ba0
{
    CombatGoalLocation887ba0() : unk10(nullptr), unk18(0) {}

    std::uint8_t  unk00[0x10];  // 00
    void*         unk10;        // 10
    std::uint32_t unk18;        // 18
};
static_assert(sizeof(CombatGoalLocation887ba0) == 0x20, "the search policy follows at 0x208");

class CombatPathingGoalPolicyStandard : public CombatGoalLocation887ba0
{
public:
    void Init(CombatNavmeshSearch_8d5210* a_search);  // callee at 0x8e3eb0
};

class CombatPathingGoalPolicyLocation : public CombatGoalLocation887ba0
{
public:
    void Init(CombatNavmeshSearch_8d5210*) {}
};

class CombatPathingGoalPolicyFlee
{
public:
    CombatPathingGoalPolicyFlee() : point(g_zeroPoint331c458), unk0C(0), search(nullptr) {}
    void Init(CombatNavmeshSearch_8d5210* a_search) { search = a_search; }

    NiPoint3                    point;   // 00
    std::uint32_t               unk0C;   // 0C
    CombatNavmeshSearch_8d5210* search;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "the search policy follows at 0x200");

class CombatPathingGoalPolicyExitWater
{
public:
    CombatPathingGoalPolicyExitWater() : search(nullptr), point(g_zeroPoint331c458) {}
    void Init(CombatNavmeshSearch_8d5210* a_search) { search = a_search; }

    CombatNavmeshSearch_8d5210* search;  // 00
    NiPoint3                    point;   // 08
};
static_assert(sizeof(CombatPathingGoalPolicyExitWater) == 0x18, "the search policy follows at 0x200");

class CombatPathingGoalPolicyFindCover : public GoalPolicy_8d5210
{
public:
    void Init(CombatNavmeshSearch_8d5210*) {}
};

class CombatPathingGoalPolicyFindHideCover
{
public:
    CombatPathingGoalPolicyFindHideCover() : object(nullptr) {}
    ~CombatPathingGoalPolicyFindHideCover();  // callee at 0x8a6740
    void Init(CombatNavmeshSearch_8d5210*) {}

    void* object;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindHideCover) == 0x8, "the search policy follows at 0x1F0");

class CombatPathingSearchPolicyStandard : public SearchPolicy_8d5210
{
};

// A navmesh search whose goal and step costs come from two policies it derives from.
template <class GOAL, class SEARCH>
class CombatNavmeshSearchT : public CombatNavmeshSearch_8d5210, public GOAL, public SEARCH
{
public:
    CombatNavmeshSearchT(const void* a_arg1, const void* a_arg2);
};
