// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations and the names they label).
// Code origin: adapted from the merged twin 0x8d5210 (unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard__8d5210), whose base classes, heap helper and callees are used here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatNavmeshSearchT, CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard: EXE_RTTI; class names as the image's type descriptors give them
// CombatPathBuilderT::Slot01, CombatPathBuilderT::CreateSearch, unk00: GUESS(low)
// CombatPathBuilderOpen, unk08: from CombatPathBuilderOpen_8e1620.h, labelled there
// CombatNavmeshSearch_8d5210, SearchPolicy_8d5210, AllocMem_8d5210, handler168, field1E0: from the twin's header, labelled there
#pragma once

#include "CombatPathBuilderOpen_8e1620.h"
#include "../../../unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard__8d5210.h"

class CombatPathingSearchPolicyStandard;

class CombatPathingGoalPolicyFindHideCover
{
public:
    CombatPathingGoalPolicyFindHideCover() : unk00(0) {}
    ~CombatPathingGoalPolicyFindHideCover();  // callee at 0x8a6740, declared only

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindHideCover) == 0x08, "CombatPathingGoalPolicyFindHideCover size");

template <class Goal, class Search>
class CombatNavmeshSearchT;

// A path search that looks for cover to hide behind. SearchPolicy_8d5210 stands for CombatPathingSearchPolicyStandard.
template <>
class CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>
    : public CombatNavmeshSearch_8d5210
    , public CombatPathingGoalPolicyFindHideCover
    , public SearchPolicy_8d5210
{
public:
    CombatNavmeshSearchT(const void* a_arg1, const void* a_arg2)
        : CombatNavmeshSearch_8d5210(a_arg1, a_arg2)
    {
        if (!handler168->Check(this)) {
            field1E0 = 2;
        }
        SearchPolicy_8d5210::Init(this);
    }

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_8d5210(a_size);
    }
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>) == 0x200, "CombatNavmeshSearchT size");

template <class Base, class Goal, class Search>
class CombatPathBuilderT;

template <>
class CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>
    : public CombatPathBuilderOpen
{
public:
    virtual void Slot01();  // 01
    virtual CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>* CreateSearch();  // 02, compared: 0x89ead0
};
