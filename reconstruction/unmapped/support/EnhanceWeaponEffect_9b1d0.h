// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EnhanceWeaponEffect, EnhanceWeaponEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// EnhanceWeaponEffectRegistry, EnhanceWeaponEffectCallback, EnhanceWeaponEffectRegister, g_enhanceWeaponEffectRegistry, EnhanceWeaponEffectCallbackA, EnhanceWeaponEffectCallbackB, EnhanceWeaponEffectCallbackC: GUESS(low)
#pragma once

#include <cstdint>

class EnhanceWeaponEffect
{
public:
    static void Initialize();
};

struct EnhanceWeaponEffectRegistry;
extern EnhanceWeaponEffectRegistry g_enhanceWeaponEffectRegistry;

// Only the callback addresses are used here. Their signatures are inferred.
using EnhanceWeaponEffectCallback = void (*)();
void EnhanceWeaponEffectCallbackA();
void EnhanceWeaponEffectCallbackB();
void EnhanceWeaponEffectCallbackC();
void EnhanceWeaponEffectRegister(EnhanceWeaponEffectRegistry* registry, std::uint32_t effectType,
                                 EnhanceWeaponEffectCallback first, EnhanceWeaponEffectCallback second,
                                 EnhanceWeaponEffectCallback third);
