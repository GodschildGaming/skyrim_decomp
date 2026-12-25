// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the construction follows the matched constructor 0x5dafd0 (reconstruction/skyrim_shared/tempeffects/ReferenceEffect_5dafd0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5daee0 ConcreteTempEffectFactory<ReferenceEffect, 8>::Create
// CI hash: 0x5daee0 ?Create@?$ConcreteTempEffectFactory@VReferenceEffect@@$07@@UEAAPEAVBSTempEffect@@XZ
// Adapted bodies: the construction, from the constructor 0x5dafd0 (reconstruction/skyrim_shared/tempeffects/ReferenceEffect_5dafd0.cpp)
#include "ReferenceEffect_5daee0.h"

// Creates an empty reference effect.
template BSTempEffect* ConcreteTempEffectFactory<ReferenceEffect, 8>::Create();
