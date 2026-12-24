// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScriptEffect, ScriptEffect::Initialize, ScriptEffect::Allocate, Actor, MagicItem, Effect: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEffectFactory_92bb0, ScriptEffectRegistrar_92bb0, ScriptEffectRegistrar_92bb0::ScriptEffectRegistrar_92bb0, g_scriptEffectRegistrar_92bb0, scriptArchetype: GUESS(low)
#pragma once

class Actor;
class MagicItem;
struct Effect;

class ScriptEffect
{
public:
    static void Initialize();
    static ScriptEffect* Allocate(Actor*, MagicItem*, Effect*);
};

using ScriptEffectFactory_92bb0 = decltype(&ScriptEffect::Allocate);

class ScriptEffectRegistrar_92bb0
{
public:
    ScriptEffectRegistrar_92bb0(int, ScriptEffectFactory_92bb0, void*, void*);
};

alignas(ScriptEffectRegistrar_92bb0) extern unsigned char g_scriptEffectRegistrar_92bb0[sizeof(ScriptEffectRegistrar_92bb0)];
