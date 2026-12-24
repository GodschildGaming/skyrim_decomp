// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Wait: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor, TESPackage, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm is polymorphic so that the cast to Actor goes through the runtime type check; only the members the compared code uses are declared
// TESObjectREFR::extraList, Actor::currentProcess, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70, currentProcess at 0xF8 in this build's layout, packData at 0x20 with packType at 0x4 (RE/T/TESObjectREFR.h, RE/A/Actor.h, RE/T/TESPackage.h)
// PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kFollow, PACKAGE_PROCEDURE_TYPE::kEscort, PACKAGE_PROCEDURE_TYPE::kAccompany: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// Actor::Function67f680: GUESS(low); named as in the merged unit bsscript/Script_3361e0.h; returns a package of the actor, presumably its running package
// TESPackage::Function496f30: GUESS(low); declared as in the merged unit skyrim/ai/TESPackage_496f30.h, which sets a package flag
// a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a parameter name CommonLibSSE-NG uses in TESPackage, as the merged unit skyrim/ai/TESPackage_496f30.h labels it
// AIProcess, AIProcess::SetProcedureIndexRunning, a_index: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/ai/AIProcess_6e9ae0.h
// kEscortWaitProcedureIndex: GUESS(low); the procedure index set running for an escort package
// TESForm::unk08, TESObjectREFR::unk20, Actor::unk78, package, actor, procedureType: GUESS(low)
// ExtraDataList, ExtraDataList::GetPackage: from skyrim_shared/extradata/ExtraDataList_163470.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/extradata/ExtraDataList_163470.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kAccompany = 7
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 0
    PACKAGE_PROCEDURE_TYPE packType;   // 4
};
static_assert(offsetof(PACKAGE_DATA, packType) == 0x4, "PACKAGE_DATA::packType offset");

class TESPackage : public TESForm
{
public:
    void Function496f30(bool a_set);  // compared callee: 0x496f30

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

class AIProcess
{
public:
    void SetProcedureIndexRunning(std::int32_t a_index);  // compared callee: 0x6e9ae0
};

constexpr std::int32_t kEscortWaitProcedureIndex = 2;

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    TESPackage* Function67f680();  // compared callee: 0x67f680

    std::uint8_t unk78[0x80];      // 78
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool Wait(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                     std::uint32_t& a_opcodeOffsetPtr);
};
