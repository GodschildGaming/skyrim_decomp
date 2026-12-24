// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetFactionReaction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, TESForm, BaseFormComponent, TESFullName, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESFaction derives from TESForm and TESFullName, whose subobject sits at 0x20 (RE/T/TESFaction.h, RE/T/TESFullName.h); only the members the compared code uses are declared
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESFullName::GetFullNameLength, TESFullName::GetFullName, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x01 to 0x05 (RE/B/BaseFormComponent.h, RE/T/TESFullName.h)
// TESFaction::Function3b4f50: GUESS(low); presumably returns the reaction of this faction to the other one as a number; the merged unit bsscript/FreeFunction_a366c0.h holds the same address under a placeholder name
// g_format183e2f8: GUESS(low); the message printing both faction names and the reaction
// TESObjectREFR::unk08, TESForm::unk08, a_otherFaction, faction, otherFaction: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                                // 00
    virtual void InitializeDataComponent();                      // 01
    virtual void ClearDataComponent();                           // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);        // 03
};

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

class TESFaction : public TESForm, public TESFullName
{
public:
    std::int32_t Function3b4f50(TESFaction* a_otherFaction);  // compared callee: 0x3b4f50
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_format183e2f8[];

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
    static bool GetFactionReaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
