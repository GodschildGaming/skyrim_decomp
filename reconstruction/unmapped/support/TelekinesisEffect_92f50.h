// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TelekinesisEffect, TelekinesisEffect::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// TelekinesisEffect_92f50Registrar, TelekinesisEffect_92f50Register, TelekinesisEffect_92f50Create, TelekinesisEffect_92f50Update, g_TelekinesisEffect_92f50Registrar: GUESS(low)
#pragma once

class TelekinesisEffect
{
public:
    static void Initialize();
};

struct TelekinesisEffect_92f50Registrar;
extern TelekinesisEffect_92f50Registrar g_TelekinesisEffect_92f50Registrar;

TelekinesisEffect* TelekinesisEffect_92f50Create();
void TelekinesisEffect_92f50Update();
void TelekinesisEffect_92f50Register(TelekinesisEffect_92f50Registrar* registrar, unsigned int effectType,
    TelekinesisEffect* (*create)(), void (*update)(), bool (*shouldApply)());
