// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x923f0 CommandSummonedEffect::Initialize
// Adapted bodies: none.
#include "CommandSummonedEffect_923f0.h"

#include <new>

// Register the summoned creature command effect's factory and application check.
void CommandSummonedEffect::Initialize()
{
    new (CommandSummonedEffectRegistrarStorage) CommandSummonedEffectRegistrar(
        CommandSummonedEffectArchetype, CommandSummonedEffectCreate, nullptr, CommandSummonedEffect::ShouldApply);
}
