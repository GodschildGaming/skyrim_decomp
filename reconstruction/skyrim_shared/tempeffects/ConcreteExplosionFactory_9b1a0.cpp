// Source exposure: mixed (the pinned image listing and its run-time type information; the public 2013 symbol map; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710), with this factory's own class, number and name.
// SPDX-License-Identifier: CC0-1.0
// sDefaultChainExplosionFactory: SYMBOLS(tesv-2013-map)
// 0x9b1a0 sDefaultChainExplosionFactory (initialiser)
// CI hash: 0x9b1a0 ??__EsDefaultChainExplosionFactory@@YAXXZ
// Adapted bodies: the definition of the static factory, from its twin 0x87710 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_87710).
#include "ConcreteExplosionFactory_9b1a0.h"

// Registers the factory under number 1 at start-up; the teardown at 0x17947f0 removes it.
static ConcreteExplosionFactory<ChainExplosion, 1> sDefaultChainExplosionFactory;
