// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the image's run-time type information).
// Code origin: written from the pinned image listing and the image's run-time type information; the destructor follows the merged unmapped/support/MovementTweenerArbiter_1232e90.cpp, and the array and pointer releases come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121c510 MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider
// CI hash: 0x121c510 ??1MovementPathManagerAgentStaticAvoider@@UEAA@XZ
// 0x121d370 MovementPathManagerAgentStaticAvoider::dtor_deleting
// CI hash: 0x121d370 ??_GMovementPathManagerAgentStaticAvoider@@UEAAPEAXI@Z
// Adapted bodies: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider, after MovementTweenerArbiter::~MovementTweenerArbiter in the merged unmapped/support/MovementTweenerArbiter_1232e90.cpp
#include "MovementPathManagerAgentStaticAvoider_121c510.h"

// Takes both interfaces out of the registry, then releases the shared object and the two arrays.
MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_interfaceName3350b18);
        registry->RemoveInterface(g_interfaceName3350b10);
        registry = nullptr;
    }
}
