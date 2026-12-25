// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BehaviorPicker_8890c0::Pick, BehaviorPicker_8890c0, ChoiceList_8890c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, choices, ChoiceList_8890c0::Choose, a_node, a_excluded, index: GUESS(low); enters a chosen child of the running behavior or fails it
#pragma once

#include <cstdint>

#include "skyrim/ai/combat/CombatBehaviorThread.h"

// The choices a behavior has; its fields are not known.
struct ChoiceList_8890c0
{
    std::uint32_t Choose(const CombatBehaviorTreeNode* a_node, std::uint32_t a_excluded);  // callee at 0x86fba0

    std::uint32_t unk00;  // 00
};

// Partial view of BehaviorPicker_8890c0: the choices behind the first word.
struct BehaviorPicker_8890c0
{
    void Pick();

    std::uint32_t unk00;    // 00
    ChoiceList_8890c0 choices;  // 04
};
