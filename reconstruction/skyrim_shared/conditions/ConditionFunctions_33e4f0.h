// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetArrestedState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), currentProcess at 0xF8 for this runtime (RE/A/Actor.h)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names for the actor process, reduced to the call this function makes
// IsArrested: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG declares it on AIProcess (RE/A/AIProcess.h), the class CrashLogger calls ActorProcess; declared as the merged unit skyrim/ai/ActorProcess_6f5120.h declares it
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as the merged unit ConditionFunctions_337e10.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_text1839840, g_text1839848: GUESS(low); the words printed for a non-zero and for a zero result
// g_format1839850: GUESS(low); the format the console line is printed with
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // compared callee: 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ActorProcess
{
public:
    bool IsArrested() const;  // compared callee: 0x6fdd80
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unkA0[0x58];      // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char   g_text1839840[];
extern const char   g_text1839848[];
extern const char   g_format1839850[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool GetArrestedState(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
