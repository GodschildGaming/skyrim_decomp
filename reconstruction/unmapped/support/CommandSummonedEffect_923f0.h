// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CommandSummonedEffect, CommandSummonedEffect::Initialize, CommandSummonedEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyData5c5030, CommandSummonedEffectCreate, CommandSummonedEffectArchetype, CommandSummonedEffectRegistrarStorage, CommandSummonedEffectRegistrar, CommandSummonedEffectRegistrar::CommandSummonedEffectRegistrar: GUESS(low)
#pragma once

struct ApplyData5c5030;

class CommandSummonedEffect
{
public:
    static void Initialize();
    static bool ShouldApply(const ApplyData5c5030*);
};

CommandSummonedEffect* CommandSummonedEffectCreate();

class CommandSummonedEffectRegistrar
{
public:
    CommandSummonedEffectRegistrar(int, decltype(&CommandSummonedEffectCreate),
        void (*)(), decltype(&CommandSummonedEffect::ShouldApply));
};

constexpr int CommandSummonedEffectArchetype = 10;
extern unsigned char CommandSummonedEffectRegistrarStorage[sizeof(CommandSummonedEffectRegistrar)];
