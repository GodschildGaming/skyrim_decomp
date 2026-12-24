// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetInZone: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSEncounterZone, TESObjectREFR::parentCell, TESWorldSpace::encounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parentCell at 0x60 (RE/T/TESObjectREFR.h), encounterZone at 0x220 (RE/T/TESWorldSpace.h)
// TESObjectCELL::GetBGSEncounterZone: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged unit skyrim_shared/refs/TESObjectREFR.h declares it
// TESForm::unk08, TESObjectREFR::unk20, TESWorldSpace::unk20, g_format1836d60, a_thisObj, a_param1, a_result, cell, worldSpace, zone: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSEncounterZone;

class TESObjectCELL : public TESForm
{
public:
    BGSEncounterZone* GetBGSEncounterZone();  // compared callee: 0x2be700
};

class TESWorldSpace : public TESForm
{
public:
    std::uint8_t      unk20[0x200];   // 20
    BGSEncounterZone* encounterZone;  // 220
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace::encounterZone offset");

class TESObjectREFR : public TESForm
{
public:
    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00

    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

extern const char g_format1836d60[];

class ConditionFunctions
{
public:
    static bool GetInZone(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
