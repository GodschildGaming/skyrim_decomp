// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IdleList_1d81c0::HasIdleFor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d81c0 IdleList_1d81c0::HasIdleFor
// CI hash: 0x1d81c0 ?HasIdleFor@IdleList_1d81c0@@QEAA_NPEAVTESObjectREFR@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_0_o2.cpp:52
// Adapted bodies: IdleList_1d81c0::HasIdleFor.
#include "IdleList_1d81c0.h"

// An empty collection counts as usable.
bool IdleList_1d81c0::HasIdleFor(TESObjectREFR* a_actor, TESObjectREFR* a_target)
{
    bool found = idleCount == 0;
    if (a_actor) {
        for (std::int32_t i = 0; i < idleCount && !found; ++i) {
            TESIdleForm* const idle = idles[i];
            if (idle && IdleActor_1d81c0::CanUse(a_actor, idle)) {
                if (idle->CheckConditions_140358300(a_actor, a_target, true)) {
                    found = true;
                }
            }
        }
    }
    return found;
}
