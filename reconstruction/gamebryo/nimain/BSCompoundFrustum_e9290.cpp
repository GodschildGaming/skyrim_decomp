// Source exposure: mixed (the listing of the pinned image; CrashLogger PDB names through the included merged header).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x19b00 (gamebryo/nianimation/NiColorData_19b00); the element type, the count and the array differ
// SPDX-License-Identifier: CC0-1.0
// 0xe9290 g_compoundFrustumPool_332e480 (initializer)
// CI hash: 0xe9290 ??__Eg_compoundFrustumPool_332e480@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x19b00 (gamebryo/nianimation/NiColorData_19b00)
#include "BSCompoundFrustum_e9290.h"

// guess: the pool that BSCompoundFrustum::AllocateFromPool hands out before it uses the heap.
BSCompoundFrustum g_compoundFrustumPool_332e480[32];
