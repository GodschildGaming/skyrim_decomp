// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetEquippedShout: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESFullName, TESShout, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; TESShout derives from TESForm and TESFullName, which puts the name at 0x20 (RE/T/TESShout.h)
// FormType, FormType::ActorCharacter, TESForm::formType, TESFullName::GetFullName, Actor::GetCurrentShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), GetFullName in vtable slot 0x05 (RE/T/TESFullName.h), GetCurrentShout (RE/A/Actor.h)
// g_emptyText17f95a0: GUESS(low); the empty text as the merged unit skyrim_shared/world/TESObjectCELL_2c42d0.h names it
// g_text1b598f0, g_text1b598f4: GUESS(low); the words printed for a result of 1 and for any other result
// g_format1838920: GUESS(low); the format the console line is printed with
// TESForm::unk08, TESForm::unk1B, TESFullName::unk08, Slot01 to Slot04, a_thisObj, a_param1, a_result, actor, shout: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast.json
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

class TESFullName
{
public:
    virtual ~TESFullName();                  // 00
    virtual void        Slot01();            // 01
    virtual void        Slot02();            // 02
    virtual void        Slot03();            // 03
    virtual void        Slot04();            // 04
    virtual const char* GetFullName() const;  // 05

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESShout : public TESForm, public TESFullName
{
};
static_assert(sizeof(TESShout) == 0x30, "TESShout size");

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    TESShout* GetCurrentShout();  // compared callee: 0x6d7070
};

extern const char g_emptyText17f95a0[];
extern const char g_text1b598f0[];
extern const char g_text1b598f4[];
extern const char g_format1838920[];

class ConditionFunctions
{
public:
    static bool GetEquippedShout(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
