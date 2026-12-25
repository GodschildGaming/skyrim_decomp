// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb69320 hkpBoxMotion_b69320::hkpBoxMotion_b69320 (CrashLogger: hkpMaxSizeMotion::sub_140A8AD30)
// CI hash: 0xb69320 ??0hkpBoxMotion_b69320@@QEAA@AEBUhkVector4@@0@Z
// hkpMaxSizeMotion: CRASHLOGGER_PDB(59818@2026.10.24); the name it gives this constructor
// Adapted bodies: none.
#include "hkpBoxMotion_b69320.h"

#include <intrin.h>

// Starts with an inverse inertia and an inverse mass of one.
hkpBoxMotion_b69320::hkpBoxMotion_b69320(const hkVector4& a_position, const hkVector4& a_rotation) :
    hkpMotion_b69320(a_position, a_rotation, false)
{
    // One aligned store fills the three inertia lanes and the mass lane.
    _mm_store_ps(inertiaAndMassInv.quad, _mm_set1_ps(1.0f));
    type = kTypeBox;
}
