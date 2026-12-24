// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling through ITempEffectFactory_4a97c0.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_spgFactory, g_referenceEffectFactory, g_shaderReferenceEffectFactory, g_summonPlacementEffectFactory: GUESS(low); named after the effect each factory creates
// 0x178d250 g_spgFactory (teardown)
// CI hash: 0x178d250 ??__Fg_spgFactory@@YAXXZ
// 0x1791f70 g_referenceEffectFactory (teardown)
// CI hash: 0x1791f70 ??__Fg_referenceEffectFactory@@YAXXZ
// 0x1791fe0 g_shaderReferenceEffectFactory (teardown)
// CI hash: 0x1791fe0 ??__Fg_shaderReferenceEffectFactory@@YAXXZ
// 0x1792030 g_summonPlacementEffectFactory (teardown)
// CI hash: 0x1792030 ??__Fg_summonPlacementEffectFactory@@YAXXZ
#include "ConcreteTempEffectFactory_178d250.h"

// The factories of the effects that have a class of their own.
static ConcreteTempEffectFactory<BSTempEffectSPG, kSPG> g_spgFactory;
static ConcreteTempEffectFactory<ReferenceEffect, kRefDefault> g_referenceEffectFactory;
static ConcreteTempEffectFactory<ShaderReferenceEffect, kRefShader> g_shaderReferenceEffectFactory;
static ConcreteTempEffectFactory<SummonPlacementEffect, kMagicSummon> g_summonPlacementEffectFactory;
