// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CurePoison, CurePoison::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// CurePoisonRegistrar, CurePoisonRegistrar::CurePoisonRegistrar, CurePoisonCreate, CurePoisonShouldApply, g_CurePoisonRegistration: GUESS(low)
#pragma once

class CurePoison
{
public:
    static void Initialize();
};

class CurePoisonRegistrar
{
public:
    CurePoisonRegistrar(int archetype, CurePoison* (*create)(),
        CurePoison* (*alternate)(), bool (*check)(void*));
};

CurePoison* CurePoisonCreate();
bool CurePoisonShouldApply(void*);
extern unsigned char g_CurePoisonRegistration[sizeof(CurePoisonRegistrar)];
