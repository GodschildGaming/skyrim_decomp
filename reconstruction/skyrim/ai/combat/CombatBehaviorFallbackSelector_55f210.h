// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the merged header CombatBehaviorSavedData.h, the image's run-time type information, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the class template and the thread come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorFallbackSelector::unk00, CombatBehaviorFallbackSelector::selector, CombatBehaviorFallbackSelector::child, SelectNext86fae0, a_selector, a_node, a_current: GUESS(low)
#pragma once

#include "CombatBehaviorSavedData.h"

#include <cstdint>

// Gives the index of the child after a_current, or -1 when the node has no further child.
std::uint32_t SelectNext86fae0(const NextChildSelector* a_selector, const CombatBehaviorTreeNode* a_node, std::uint32_t a_current);  // callee at 0x86fae0

// The instance for the selector that takes the children in order. The general template of the merged header puts the
// selector at offset 0; the function passes the address one byte further on.
template <>
class CombatBehaviorFallbackSelector<NextChildSelector>
{
public:
    void Enter();  // compared: 0x55f210

    std::uint8_t      unk00;     // 00
    NextChildSelector selector;  // 01
    std::int32_t      child;     // 04; the index of the running child, -1 before the first
};
static_assert(sizeof(CombatBehaviorFallbackSelector<NextChildSelector>) == 0x08, "CombatBehaviorFallbackSelector<NextChildSelector> size");
