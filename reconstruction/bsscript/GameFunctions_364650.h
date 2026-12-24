// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::FireWeapon: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only; the type of the second parsed value is a guess
// FormType, FormType::Weapon, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, Weapon is 0x29 (RE/T/TESForm.h, RE/F/FormTypes.h)
// TESObjectWEAP::Fire: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the callee at 0x28c450; its parameter types are guesses
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/Actor_67e830.h
// TaskQueueInterface: STANDIN GUESS(low); presumably CommonLibSSE-NG's task queue, which the global appears to be; only the member the compared code uses is declared
// TaskQueueInterface::Function6676b0: GUESS(low); presumably queues the weapon fire for later, a guess from the arguments matching the direct fire call
// g_taskQueue3242650: GUESS(low); named and typed as in the merged unit bsscript/GameFunctions_364530.h
// TESForm::unk00, TESForm::unk1B, a_source, a_ammo, weaponForm, ammo, weapon: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class TESAmmo;

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectWEAP : public TESForm
{
public:
    void Fire(TESObjectREFR* a_source, TESAmmo* a_ammo, void*, void*);  // compared callee: 0x28c450
};

class TaskQueueInterface
{
public:
    void Function6676b0(TESObjectWEAP*, TESObjectREFR* a_source, TESAmmo* a_ammo);  // compared callee: 0x6676b0
};

bool IsTaskPoolRequired();  // compared callee: 0x6e49e0

extern TaskQueueInterface* g_taskQueue3242650;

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
    static bool FireWeapon(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);
};
