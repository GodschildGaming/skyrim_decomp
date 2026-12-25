// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the object handle comes from unmapped/leaves/Unkab0590_ab0590.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc64670 hkDataObjectNative_c64670::hkDataObjectNative_c64670
// CI hash: 0xc64670 ??0hkDataObjectNative_c64670@@QEAA@AEBVUnkab0590@@PEAUNativeWorldc64670@@@Z
// Adapted bodies: none.
#include "hkDataObjectNative_c64670.h"

// Wraps an object; the world finds the class when the caller does not know it.
hkDataObjectNative_c64670::hkDataObjectNative_c64670(const Unkab0590& a_object, NativeWorldc64670* a_world) :
    object(a_object.unk00, a_object.unk08 ? a_object.unk08 : a_world->finder->FindClass(a_object.unk00)),
    world(a_world)
{
}
