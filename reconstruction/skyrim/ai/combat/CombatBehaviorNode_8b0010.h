// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations, sibling decompilation code and CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_e_o2.cpp:737
// ChildSelector8b0010, SelectChild86fda0, CombatBehaviorNode, EnterNextChild8b0010, selector, currentChild, kNoChild, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorThread.h"

// Chooses which child of a node runs next.
class ChildSelector8b0010
{
public:
    static constexpr std::uint32_t kNoChild = 0xFFFFFFFF;

    std::uint32_t SelectChild86fda0(const CombatBehaviorTreeNode* a_node, std::uint32_t a_current);  // callee at 0x86fda0

    std::uint32_t unk00;  // 00
};

// The running state of a node that goes through its children.
class CombatBehaviorNode
{
public:
    void EnterNextChild8b0010();

    std::uint32_t       unk00;         // 00
    ChildSelector8b0010 selector;      // 04
    std::uint32_t       currentChild;  // 08
};
static_assert(offsetof(CombatBehaviorNode, currentChild) == 0x8, "currentChild offset");
