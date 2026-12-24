// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ConcussionEffect, ConcussionEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// ConcussionEffect::Create, ConcussionEffect::archetype, ConcussionEffectRegistrar, ConcussionEffectRegistrar::ConcussionEffectRegistrar, ConcussionEffectFactory, g_concussionEffectRegistrarStorage, effectType, primary, secondary, tertiary: GUESS(low)
#pragma once

#include <cstdint>

class ConcussionEffect
{
public:
    static void Initialize();

private:
    static ConcussionEffect* Create();
    static constexpr std::int32_t archetype = 30;
};

using ConcussionEffectFactory = ConcussionEffect* (*)();

class ConcussionEffectRegistrar
{
public:
    ConcussionEffectRegistrar(std::int32_t effectType, ConcussionEffectFactory primary,
        ConcussionEffectFactory secondary, ConcussionEffectFactory tertiary);
};

alignas(ConcussionEffectRegistrar) extern unsigned char g_concussionEffectRegistrarStorage[sizeof(ConcussionEffectRegistrar)];
