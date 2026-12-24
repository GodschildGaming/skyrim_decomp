// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetLastBumpDirection: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, currentProcess at 0xF8 (RE/T/TESForm.h, RE/A/Actor.h)
// ActorProcess: STANDIN GUESS(low); the process class as the merged unit skyrim/ai/ActorProcess_700020.h names it (CommonLibSSE-NG calls it AIProcess); only the member the compared code calls is declared
// ActorProcess::GetLastBumpDirection: GUESS(low); declared as in the merged unit skyrim/ai/ActorProcess_700020.h (callee at 0x701230), presumably the direction of the last bump in radians
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_format1839630, g_format1839650, g_format1839688, g_format18396b8: GUESS(low); the messages for the result, an actor without a process, a non-actor and a missing reference
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0, a_thisObj, a_result, actor, process, direction, kDegreesPerRadian, kFullTurnDegrees: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

class ActorProcess
{
public:
    float GetLastBumpDirection() const;  // compared callee: 0x701230
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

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
    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char g_format1839630[];
extern const char g_format1839650[];
extern const char g_format1839688[];
extern const char g_format18396b8[];

class ConditionFunctions
{
public:
    static bool GetLastBumpDirection(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
