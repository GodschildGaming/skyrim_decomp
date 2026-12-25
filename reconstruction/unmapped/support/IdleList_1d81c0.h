// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IdleList_1d81c0::HasIdleFor, IdleList_1d81c0, IdleActor_1d81c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, flags, idleCount, idles, CanUse, a_actor, a_target, found, idle: GUESS(low); whether any idle of a collection can be used
#pragma once

#include <cstdint>

#include "unmapped/support/TESIdleForm_3b7af0.h"

// No data members: partial view of IdleActor_1d81c0.
struct IdleActor_1d81c0
{
    // Whether the actor, seen as a reference here, can use the idle.
    static bool CanUse(TESObjectREFR* a_actor, TESIdleForm* a_idle);  // callee at 0x673760
};

// Partial view of IdleList_1d81c0: the idles of a collection.
struct IdleList_1d81c0
{
    bool HasIdleFor(TESObjectREFR* a_actor, TESObjectREFR* a_target);

    std::uint64_t unk00;      // 00
    std::uint8_t  flags;      // 08
    std::uint8_t  idleCount;  // 09
    TESIdleForm** idles;      // 10
};
