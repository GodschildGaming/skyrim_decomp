// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CureDisease, CureDisease::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// CureDiseaseRegistration, CureDiseaseCaster, CureDiseaseItem, CureDiseaseEntry, CureDiseaseApplyData, CureDiseaseCreate, CureDiseaseCanApply, CureDiseaseRegister, CureDiseaseArchetype, gCureDiseaseRegistration: GUESS(low)
#pragma once

class CureDisease
{
public:
    static void Initialize();
};

struct CureDiseaseRegistration;
struct CureDiseaseCaster;
struct CureDiseaseItem;
struct CureDiseaseEntry;
struct CureDiseaseApplyData;

extern CureDiseaseRegistration gCureDiseaseRegistration;

CureDisease* CureDiseaseCreate(CureDiseaseCaster*, CureDiseaseItem*, CureDiseaseEntry*);
bool CureDiseaseCanApply(const CureDiseaseApplyData*);
void CureDiseaseRegister(
    CureDiseaseRegistration* registration,
    int archetype,
    decltype(&CureDiseaseCreate) create,
    decltype(&CureDiseaseCreate) alternate,
    decltype(&CureDiseaseCanApply) canApply);
