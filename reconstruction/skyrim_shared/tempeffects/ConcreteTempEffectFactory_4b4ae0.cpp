// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp (0x1002670), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b4ae0 ConcreteTempEffectFactory<BSTempEffectSPG, kSPGEffect>::Create
// CI hash: 0x4b4ae0 ?Create@?$ConcreteTempEffectFactory@VBSTempEffectSPG@@$05@@UEAAPEAVBSTempEffect@@XZ
// Adapted bodies: the compared body, from its twin 0x1002670 (reconstruction/gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp)
#include "ConcreteTempEffectFactory_4b4ae0.h"

// Emits the creator of the particle geometry effect.
template BSTempEffect* ConcreteTempEffectFactory<BSTempEffectSPG, kSPGEffect>::Create();
