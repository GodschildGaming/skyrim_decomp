// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6e30 hkbStateMachine_ae6e30::StateInfo::GetVtable
// CI hash: 0xae6e30 ?GetVtable@StateInfo@hkbStateMachine_ae6e30@@SAPEBXXZ
// Adapted bodies: GetVtable, after hkbManualSelectorGenerator::GetVtable (reconstruction/bshavok/hkbManualSelectorGenerator_add940.cpp).
#include "hkbStateMachine_ae6e30.h"

// Returns the class's virtual table, read from an object built in place on the stack, which is not destroyed.
const void* hkbStateMachine_ae6e30::StateInfo::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(StateInfo)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) StateInfo(flag));
}
