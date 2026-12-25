// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_a_o2.cpp:925
// 0x7a67b0 MovementHandlerAgentStairsHelper::Function7a67b0
// CI hash: 0x7a67b0 ?Function7a67b0@MovementHandlerAgentStairsHelper@@UEAAXPEAPEAUStairsMovement7a67b0@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MovementHandlerAgentStairsHelper_7a67b0.h"

// Tells the owner whether the character is on stairs. A character that moves on them gets at least a fixed
// speed, and a second value of the movement the same lower bound when the owner asks for it.
void MovementHandlerAgentStairsHelper::Function7a67b0(StairsMovement7a67b0** a_movement)
{
    bool active = IsActive();
    if (owner) {
        FlagInterface7a67b0* flags = static_cast<FlagInterface7a67b0*>(owner->GetInterface(&g_flagKey3350b10));
        if (flags) {
            flags->SetFlag(!active);
        }
    }
    if (active) {
        float minimum = g_stairsMinimum20b81d0;
        float speed = (*a_movement)->speed;
        if (speed >= g_minThreshold_793eb0 && !(speed >= minimum)) {
            (*a_movement)->speed = minimum;
        }
        if (owner) {
            QueryInterface7a67b0* query = static_cast<QueryInterface7a67b0*>(owner->GetInterface(&g_queryKey3350b18));
            if (query && query->Query()) {
                if (minimum > (*a_movement)->unk64) {
                    (*a_movement)->unk64 = minimum;
                }
            }
        }
    }
}
