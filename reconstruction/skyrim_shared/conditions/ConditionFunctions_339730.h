// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetActorAggroRadiusViolated: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, TESPackage, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), currentProcess at 0xF8 for this runtime (RE/A/Actor.h), packData at 0x20 with packType at 0x04 (RE/T/TESPackage.h)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names for the actor process, reduced to the call this function makes
// ActorProcess::Function721f50: GUESS(low); presumably the package the process runs once, read through its middle-high data
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged unit skyrim_shared/refs/TESObjectREFR.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0, PACKAGE_DATA::unk05, g_format1838260, g_format1838288, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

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

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kGuard = 14
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
    std::uint8_t           unk05[0x7];  // 05
};
static_assert(offsetof(PACKAGE_DATA, packType) == 0x4, "PACKAGE_DATA::packType offset");

class TESPackage : public TESForm
{
public:
    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

class ActorProcess
{
public:
    TESPackage* Function721f50();  // compared callee: 0x721f50
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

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

extern const char g_format1838260[];
extern const char g_format1838288[];

class ConditionFunctions
{
public:
    static bool GetActorAggroRadiusViolated(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
