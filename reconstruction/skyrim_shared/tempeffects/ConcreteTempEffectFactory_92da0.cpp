// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; fo4-private names through the included header).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710), with this factory's own class, number and name.
// SPDX-License-Identifier: CC0-1.0
// sDefaultSummonEffectFactory: SYMBOLS(tesv-2013-map)
// 0x92da0 sDefaultSummonEffectFactory (initialiser)
// CI hash: 0x92da0 ??__EsDefaultSummonEffectFactory@@YAXXZ
// Adapted bodies: the definition of the static factory, from its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710).
#include "ConcreteTempEffectFactory_92da0.h"

// Registers the factory under number 11 at start-up; the teardown at 0x1792030 removes it.
static ConcreteTempEffectFactory<SummonPlacementEffect, 11> sDefaultSummonEffectFactory;
