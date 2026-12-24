// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetLocAliasRefTypeAliveCount: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSLocation: STANDIN GUESS(low); the location the quest alias holds, a guess from its name after the CommonLibSSE-NG class; only the call is declared
// BGSLocationRefType: GUESS(low); the location reference type the condition is given, a guess from its name after the CommonLibSSE-NG class; only declared
// BGSLocation::Function29a870, a_refType, a_value3, a_dead, a_value5, a_value6, a_value7: GUESS(low); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_33ba40.h; counts the references of the type in the location, the dead flag picks dead or living ones
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit bsscript/TESQuest_3d8610.h uses, with the result typed as a location as the comment above the class says
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// g_format1838b70: GUESS(low); the format the count is printed with, as the merged unit skyrim_shared/conditions/ConditionFunctions_33bae0.h names it
// a_param1, a_param2, a_result, quest, location, count, kDeadRefs: GUESS(low)
// TESObjectREFR, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class BGSLocationRefType;

class BGSLocation
{
public:
    std::uint32_t Function29a870(BGSLocationRefType* a_refType, std::uint32_t a_value3, bool a_dead, void* a_value5, bool a_value6,
                                 std::uint32_t a_value7);  // compared callee: 0x29a870
};

// The merged unit bsscript/TESQuest_3d8610.h types the lookup result as BGSBaseAlias; this caller counts references in
// it as a location, so the table presumably holds the locations that fill the quest's location aliases.
class TESQuest
{
public:
    BGSLocation* FindAliasData(std::uint32_t);  // compared callee: 0x3d8610
};

extern __declspec(thread) TESQuest* Script_tls_0x620;

extern const char g_format1838b70[];

class ConditionFunctions
{
public:
    static bool GetLocAliasRefTypeAliveCount(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
