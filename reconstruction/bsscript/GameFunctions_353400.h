// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetIsFormType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESBoundObject, TESObjectREFR, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), data at 0x40 with objectReference first (RE/T/TESObjectREFR.h)
// FormTypeEntry, gFormTypeTable, FormTypeEntry::name, FormTypeEntry::unk08, FormTypeEntry::unk10: STANDIN GUESS(low); declared as in the merged unit skyrim_shared/forms/TESForm_1e5c60.h (the form-type name table at 0x2078218)
// g_format183e2c0: GUESS(low); the message that prints the result
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, typeName: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

struct FormTypeEntry
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(FormTypeEntry) == 0x18, "FormTypeEntry size");

extern FormTypeEntry gFormTypeTable[0x8A];

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t    unk20[0x20];      // 20
    OBJ_REFR        data;             // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e2c0[];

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
    static bool GetIsFormType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                              double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
