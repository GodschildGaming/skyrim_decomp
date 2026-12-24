// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; fo4-private names through the included header).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710), with this factory's own class, number and name.
// SPDX-License-Identifier: CC0-1.0
// sDefaultMagicModelEffectFactory: SYMBOLS(tesv-2013-map)
// 0x929c0 sDefaultMagicModelEffectFactory (initialiser)
// CI hash: 0x929c0 ??__EsDefaultMagicModelEffectFactory@@YAXXZ
// Adapted bodies: the definition of the static factory, from its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710).
#include "ConcreteTempEffectFactory_929c0.h"

// Registers the factory under number 9 at start-up; the teardown at 0x1791f10 removes it.
static ConcreteTempEffectFactory<ModelReferenceEffect, 9> sDefaultMagicModelEffectFactory;
