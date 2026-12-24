// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetWithinPackageLocation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// IPackageData, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle, BGSPackageDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; IPackageData is the base at 0x08 of IPackageDataAIWorldLocationHandle (RE/I/IPackageDataAIWorldLocationHandle.h)
// IAIWorldLocationHandle::IsRefAtLocation, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 0x03 (RE/I/IAIWorldLocationHandle.h)
// AIWorldLocationContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG only declares the name; the three members are guesses
// AIWorldLocationContext::reference, AIWorldLocationContext::packageDataList, AIWorldLocationContext::quest: GUESS(low); filled from the three script context values below
// BGSPackageDataList::data, BGSPackageDataList::uids, BGSPackageDataList::dataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x00, uids at 0x08, dataSize at 0x10 (RE/T/TESCustomPackageData.h)
// TESQuest, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// BGSPackageDataList::Function44bcd0, a_uid: GUESS(low); presumably the package data whose id is the given byte, or null
// IAIWorldLocationHandle::Slot01, IAIWorldLocationHandle::Slot02: GUESS(low); vtable padding
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// Script_tls_0x640: GUESS(low); presumably the package data list of the package being evaluated
// Script_tls_0x648: GUESS(low); presumably the reference the package is evaluated for
// g_format1838ee8, a_thisObj, a_param1, a_result, context, packageData, location: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESQuest;
struct BGSPackageDataList;

// The script context a location test looks at.
struct AIWorldLocationContext
{
    TESObjectREFR*      reference;        // 00
    BGSPackageDataList* packageDataList;  // 08
    TESQuest*           quest;            // 10
};
static_assert(offsetof(AIWorldLocationContext, quest) == 0x10, "AIWorldLocationContext::quest offset");

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                         // 00
    virtual void Slot01();                                                                     // 01
    virtual void Slot02();                                                                     // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

struct BGSPackageDataList
{
    IPackageData* Function44bcd0(std::uint8_t a_uid);  // compared callee: 0x44bcd0

    IPackageData** data;      // 00
    std::int8_t*   uids;      // 08
    std::uint16_t  dataSize;  // 10
};
static_assert(offsetof(BGSPackageDataList, dataSize) == 0x10, "BGSPackageDataList::dataSize offset");

extern __declspec(thread) TESQuest*           Script_tls_0x620;
extern __declspec(thread) BGSPackageDataList* Script_tls_0x640;
extern __declspec(thread) TESObjectREFR*      Script_tls_0x648;

extern const char g_format1838ee8[];

class ConditionFunctions
{
public:
    static bool GetWithinPackageLocation(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
