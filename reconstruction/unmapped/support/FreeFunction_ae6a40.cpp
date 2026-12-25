// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6a40 Functionae6a40
// CI hash: 0xae6a40 ?Functionae6a40@@YAPEBXXZ
// Adapted bodies: Functionae6a40, after hkbManualSelectorGenerator::GetVtable (reconstruction/bshavok/hkbManualSelectorGenerator_add940.cpp).
#include "FreeFunction_ae6a40.h"

// Returns the virtual table of hkbNode, read from a node built in place on the stack; the node is not destroyed.
const void* Functionae6a40()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbNode)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbNode(flag));
}
