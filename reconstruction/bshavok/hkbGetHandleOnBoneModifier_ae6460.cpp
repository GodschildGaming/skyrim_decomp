// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xae6460 hkbGetHandleOnBoneModifier_ae6460::GetVtable
// CI hash: 0xae6460 ?GetVtable@hkbGetHandleOnBoneModifier_ae6460@@SAPEBXXZ
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
#include "hkbGetHandleOnBoneModifier_ae6460.h"

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbGetHandleOnBoneModifier_ae6460::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbGetHandleOnBoneModifier_ae6460)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbGetHandleOnBoneModifier_ae6460(flag));
}
