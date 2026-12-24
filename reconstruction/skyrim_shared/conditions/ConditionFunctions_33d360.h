// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::Length, which follows CommonLibSSE-NG (Adapted bodies line); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetPathingTargetSpeed: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, Character, AIProcess, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, currentProcess at 0xF8 (RE/T/TESForm.h, RE/A/Actor.h, RE/N/NiPoint3.h)
// Character::Function6af250: GUESS(low); a placeholder name, as the merged unit skyrim_shared/conditions/ConditionFunctions_33d070.h declares it; a state the speed is only read in when it is 0
// AIProcess::Function703030: GUESS(low); presumably returns the process's pathing target velocity, or a shared default; the merged unit unmapped/support/Obj703030.h holds the same address under a placeholder owner
// NiPoint3::Length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the vector length (RE/N/NiPoint3.h)
// TESObjectREFR::AsCharacter: GUESS(low); a form-type checked cast to Character
// g_format1839170, g_format1839190, g_format18391c8, g_format1839200: GUESS(low); the messages for the result, an actor in a nonzero state, a non-actor and a missing reference
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unkA0, a_thisObj, a_result, actor, process, velocity: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiPoint3::Length (src/RE/N/NiPoint3.cpp:129, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 (similar body: NiPoint3::Length; this body follows CommonLibSSE-NG)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 (similar body: NiPoint3::Length; this body follows CommonLibSSE-NG)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8

    // Returns the length of the vector.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }
};

class AIProcess
{
public:
    const NiPoint3* Function703030();  // compared callee: 0x703030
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

class Character;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as a Character when its form type says it is one, otherwise null.
    Character* AsCharacter();

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];      // A0
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    std::int32_t Function6af250();  // compared callee: 0x6af250
};

// Returns this reference as a Character when its form type says it is one, otherwise null.
inline Character* TESObjectREFR::AsCharacter()
{
    return formType == FormType::ActorCharacter ? static_cast<Character*>(this) : nullptr;
}

extern const char g_format1839170[];
extern const char g_format1839190[];
extern const char g_format18391c8[];
extern const char g_format1839200[];

class ConditionFunctions
{
public:
    static bool GetPathingTargetSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
