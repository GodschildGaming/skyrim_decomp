// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin skyrim/ai/combat/CombatPathingRequest_8e4f90.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1227710 MovementPathManagerAgentLoadedAreaMonitor_1227710::Slot02
// CI hash: 0x1227710 ?Slot02@MovementPathManagerAgentLoadedAreaMonitor_1227710@@UEAAXPEAXAEBVCombatPathRef8e4f90@@@Z
// Adapted bodies: MovementPathManagerAgentLoadedAreaMonitor_1227710::Slot02, after its twin 0x8e4f90 (reconstruction/skyrim/ai/combat/CombatPathingRequest_8e4f90.cpp)
#include "MovementPathManagerAgentLoadedAreaMonitor_1227710.h"

// Holds the given path instead of the old one; the first argument is not used.
void MovementPathManagerAgentLoadedAreaMonitor_1227710::Slot02(void*, const CombatPathRef8e4f90& a_path)
{
    path = a_path;
}
