// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1232870 MovementTweenerArbiter::sub_14111C1F0
// CI hash: 0x1232870 ?sub_14111C1F0@MovementTweenerArbiter@@QEAAXAEBUTweenerParameters@@@Z
// Adapted bodies: none
#include "MovementTweenerArbiter_1232870.h"

// Stores the new settings and passes them to every registered agent.
void MovementTweenerArbiter::sub_14111C1F0(const TweenerParameters& a_parameters)
{
    unk90 = a_parameters;
    for (std::uint32_t i = 0; i < agents.size; ++i) {
        TweenerAgentSlot& slot = agents[i];
        slot.listener->Unk_02(a_parameters, slot);
    }
}
