// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/MovementTweenerAgentFixedDelta_1223300.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x12220d0 MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta
// CI hash: 0x12220d0 ??1MovementTweenerAgentFixedDelta@@UEAA@XZ
// Adapted bodies: MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta, from its deleting destructor's unit 0x1223300 (reconstruction/unmapped/support/MovementTweenerAgentFixedDelta_1223300.cpp)
#include "MovementTweenerAgentFixedDelta_12220d0.h"

// Gives the held interface back by name, then the base parts are destroyed.
MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta()
{
    if (memberA8 != nullptr) {
        memberA8->Slot04(&g_key1223300);
        memberA8 = nullptr;
    }
}
