// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CloakEffect, CloakEffect::Initialize, CloakEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// CloakEffectRegistrar, g_cloakEffectRegistrar, CloakEffectRegister, kCloakEffectType: GUESS(low)
#pragma once

#include <cstdint>

class CloakEffect
{
public:
    static void Initialize();
    static CloakEffect* Allocate();
};

struct CloakEffectRegistrar;
extern CloakEffectRegistrar g_cloakEffectRegistrar;

void CloakEffectRegister(CloakEffectRegistrar* registrar, std::uint32_t type,
                         CloakEffect* (*factory)(), void* option, void* context);
