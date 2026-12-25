// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; FO4 PDB layout consulted for context only, through IExplosionFactory_7e35d0.h).
// Code origin: adapted from the merged twin unmapped/support/Owner_a54d80, with the callee and the constant of this function from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64c660 ConcreteExplosionFactory<ChainExplosion,1>::~ConcreteExplosionFactory
// CI hash: 0x64c660 ??1?$ConcreteExplosionFactory@VChainExplosion@@$00@@UEAA@XZ
// Adapted bodies: ConcreteExplosionFactory::~ConcreteExplosionFactory follows the destructor in unmapped/support/Owner_a54d80 of this repository (CC0-1.0).
#include "ConcreteExplosionFactory_64c660.h"

// The factory of chain explosions; the body is in the template.
template ConcreteExplosionFactory<ChainExplosion, 1>::~ConcreteExplosionFactory();
