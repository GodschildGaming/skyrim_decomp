// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetActorValue: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, MagicTarget, ActorValueOwner, Actor, ActorValueInfo, ActorValueList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR, MagicTarget and ActorValueOwner, whose subobject sits at 0xB8 in this build (RE/A/Actor.h); only the members the compared code uses are declared
// ActorValue, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kPermanent, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, ActorValueOwner::RestoreActorValue, ActorValueOwner::SetActorValue, a_akValue, a_value, a_modifier, ActorValueInfo::flags, ActorValueList::unk00, ActorValueList::actorValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x01 to 0x07 of ActorValueOwner, flags at 0x60, actorValues at 0x08 (RE/A/ActorValueOwner.h, RE/A/ActorValues.h, RE/A/ActorValueInfo.h, RE/A/ActorValueList.h)
// ActorValueList::Function4432f0: GUESS(low); the name the merged unit skyrim_shared/actors/ActorValueList_4430e0.h uses; declared here to return the actor value info, because this handler reads a member past the narrower view type the merged unit returns
// ActorValueList::Function4430e0: GUESS(low); the name the merged unit skyrim_shared/actors/ActorValueList_4430e0.h uses; presumably returns the actor value name printed in the message
// g_actorValueList219dec8: GUESS(low); the actor value list pointer, spelled as in the merged unit skyrim_shared/actors/PlayerCharacter_75c0a0.h
// ActorValueInfo::kWholeValuesBit: GUESS(low); the flag bit under which only whole amounts below the value count are accepted
// ActorValueInfo::valueCount: GUESS(low); presumably the number of whole values such an actor value accepts
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// g_format183f240: GUESS(low); the message for an amount the actor value does not accept
// TESObjectREFR::unk08, MagicTarget::unk08, ActorValueInfo::unk00, ActorValueInfo::unk64, ActorValueList::unk04, a_flags, a_bit, actorValue, amount, actor, info, index, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// Tests one bit of a flag word, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class ActorValue : std::int32_t
{
};

struct ACTOR_VALUE_MODIFIERS
{
    enum ACTOR_VALUE_MODIFIER : std::uint32_t
    {
        kPermanent = 0
    };
};
using ACTOR_VALUE_MODIFIER = ACTOR_VALUE_MODIFIERS::ACTOR_VALUE_MODIFIER;

class ActorValueInfo
{
public:
    static constexpr std::uint32_t kWholeValuesBit = 8;

    std::uint8_t  unk00[0x60];  // 00
    std::uint32_t flags;        // 60
    std::uint8_t  unk64[0x4C];  // 64
    std::int32_t  valueCount;   // B0
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");
static_assert(offsetof(ActorValueInfo, valueCount) == 0xB0, "ActorValueInfo::valueCount offset");

class ActorValueList
{
public:
    static ActorValueInfo* Function4432f0(std::int32_t index);  // compared callee: 0x4432f0
    static const char*     Function4430e0(std::int32_t index);  // compared callee: 0x4430e0

    std::uint32_t   unk00;              // 00
    std::uint32_t   unk04;              // 04
    ActorValueInfo* actorValues[0xA4];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "ActorValueList::actorValues offset");

extern ActorValueList* g_actorValueList219dec8;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                    // 00
    virtual float GetActorValue(ActorValue a_akValue);                             // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);                    // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                         // 03
    virtual void  SetBaseActorValue(ActorValue a_akValue, float a_value);          // 04
    virtual void  ModActorValue(ActorValue a_akValue, float a_value);              // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06
    virtual void  SetActorValue(ActorValue a_akValue, float a_value);              // 07
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
};
static_assert(sizeof(Actor) == 0xC0, "Actor stand-in size: ActorValueOwner at 0xB8");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_format183f240[];

class GameFunctions
{
public:
    static bool SetActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
