// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; FO4 PDB layout consulted for context only, through IExplosionFactory_7e35d0.h).
// Code origin: adapted from the merged twin unmapped/support/Owner_a54d80, with the callee and the constant of this function from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConcreteExplosionFactory, ChainExplosion: EXE_RTTI
// Kind: GUESS(low); the base class is IExplosionFactory in the type information, here under the placeholder of its matched destructor
#pragma once

#include "../../unmapped/leaves/TableStoreLeaf7e3530.h"
#include "IExplosionFactory_7e35d0.h"

class ChainExplosion;

// Makes explosions of one class; registered under its kind while it lives.
template <class T, int Kind>
class ConcreteExplosionFactory : public TableStoreLeaf7e3530
{
public:
    ~ConcreteExplosionFactory() override { IExplosionFactory::UnregisterFactory(Kind); }
};
