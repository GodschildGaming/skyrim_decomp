// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WerewolfFeedEffect, WerewolfFeedEffect::Initialize, WerewolfFeedEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// WerewolfFeedEffect_92ff0Registrar, WerewolfFeedEffect_92ff0Register, WerewolfFeedEffect_92ff0Create, g_WerewolfFeedEffect_92ff0Registrar: GUESS(low)
#pragma once

class WerewolfFeedEffect
{
public:
    static void Initialize();
    static bool ShouldApply();
};

struct WerewolfFeedEffect_92ff0Registrar;
extern WerewolfFeedEffect_92ff0Registrar g_WerewolfFeedEffect_92ff0Registrar;

WerewolfFeedEffect* WerewolfFeedEffect_92ff0Create();
void WerewolfFeedEffect_92ff0Register(WerewolfFeedEffect_92ff0Registrar* registrar, unsigned int effectType,
    WerewolfFeedEffect* (*create)(), void (*update)(), bool (*shouldApply)());
