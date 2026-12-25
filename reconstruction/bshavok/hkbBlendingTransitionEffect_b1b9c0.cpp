// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb1b9c0 hkbBlendingTransitionEffect_b1b9c0::Functionb1b9c0
// CI hash: 0xb1b9c0 ?Functionb1b9c0@hkbBlendingTransitionEffect_b1b9c0@@QEAAXPEBUContextb1b9c0@@PEAX1M@Z
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1b9c0.h"

// Looks up the bone data of the context's character and passes it on with the other arguments.
void hkbBlendingTransitionEffect_b1b9c0::Functionb1b9c0(const Contextb1b9c0* a_context, void* a_arg2, void* a_arg3, float a_time)
{
    Calleeb29c00(this, a_time, a_context->character->Functionad7d00(), a_arg2, a_arg3);
}
