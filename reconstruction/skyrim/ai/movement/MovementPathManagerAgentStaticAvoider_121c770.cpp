// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin skyrim/ai/movement/Owner1227f10.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x121c770 MovementPathManagerAgentStaticAvoider_121c770::Slot04
// CI hash: 0x121c770 ?Slot04@MovementPathManagerAgentStaticAvoider_121c770@@UEAAXPEAVInterfaceRegistry121c770@@@Z
// Adapted bodies: MovementPathManagerAgentStaticAvoider_121c770::Slot04, after its twin 0x1227f10 (reconstruction/skyrim/ai/movement/Owner1227f10.cpp)
#include "MovementPathManagerAgentStaticAvoider_121c770.h"

// Keeps the registry and registers the query and the set interface with it.
void MovementPathManagerAgentStaticAvoider_121c770::Slot04(InterfaceRegistry121c770* a_registry)
{
    registry = a_registry;
    a_registry->RegisterInterface(Obj17b6b70::g_unk3350b18, static_cast<IMovementQueryStaticAvoider*>(this));
    registry->RegisterInterface(Obj17b6b80::g_unk3350b10, static_cast<IMovementSetStaticAvoider_121c770*>(this));
}
