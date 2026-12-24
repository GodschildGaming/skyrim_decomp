// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; fo4-private names through the included header).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710), with this factory's own class, number and name.
// SPDX-License-Identifier: CC0-1.0
// sDefaultMagicShaderEffectFactory: SYMBOLS(tesv-2013-map)
// 0x92c60 sDefaultMagicShaderEffectFactory (initialiser)
// CI hash: 0x92c60 ??__EsDefaultMagicShaderEffectFactory@@YAXXZ
// Adapted bodies: the definition of the static factory, from its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710).
#include "ConcreteTempEffectFactory_92c60.h"

// Registers the factory under number 10 at start-up; the teardown at 0x1791fe0 removes it.
static ConcreteTempEffectFactory<ShaderReferenceEffect, 10> sDefaultMagicShaderEffectFactory;
