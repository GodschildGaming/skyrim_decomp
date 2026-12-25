// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae6b50 hkbProjectStringData::GetVtable
// CI hash: 0xae6b50 ?GetVtable@hkbProjectStringData@@SAPEBXXZ
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
#include "hkbProjectStringData_ae6b50.h"

// The vtable of an object built in place on the stack; nothing is destroyed afterwards.
const void* hkbProjectStringData::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbProjectStringData)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbProjectStringData(flag));
}
