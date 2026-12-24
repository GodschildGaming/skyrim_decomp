// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathBuilder, CombatPathBuilderStandard, CombatPathBuilderT, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyFlank, CombatPathingSearchPolicyStandard: EXE_RTTI
// Part11b6ab0, SearchArea860a70: GUESS(low) STANDIN; named after their destructors
// areas, Builder, GoalPolicy, SearchPolicy: GUESS(low)
// CrashLogger has a destructor of the same classes at each address.
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyReturnToCombatArea;
class CombatPathingGoalPolicyStandard;
class CombatPathingSearchPolicyFlank;
class CombatPathingSearchPolicyStandard;

// A member destroyed out of line.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// One of the builder's two areas.
class SearchArea860a70
{
public:
    ~SearchArea860a70();  // callee at 0x860a70

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};

class CombatPathBuilder
{
public:
    virtual ~CombatPathBuilder();  // callee at 0x8decc0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

class CombatPathBuilderStandard : public CombatPathBuilder
{
public:
    CombatPathBuilderStandard();
    virtual ~CombatPathBuilderStandard() = default;

    Part11b6ab0      unk50;     // 050
    SearchArea860a70 areas[2];  // 090
};
static_assert(sizeof(CombatPathBuilderStandard) == 0x1A0, "the size the deleting destructor frees");

// A builder that looks for a goal and searches for a path as its two policies say.
template <class Builder, class GoalPolicy, class SearchPolicy>
class CombatPathBuilderT : public Builder
{
public:
    CombatPathBuilderT();
};
