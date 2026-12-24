// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DamageActorValue: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, MagicTarget, ActorValueOwner, Actor, ActorValueInfo, ActorValueList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR, MagicTarget and ActorValueOwner, whose subobject sits at 0xB8 in this build (RE/A/Actor.h); only the members the compared code uses are declared
// ActorValue, ActorValue::kHealth, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kDamage, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, ActorValueOwner::RestoreActorValue, ActorValueOwner::SetActorValue, a_akValue, a_value, a_modifier, ActorValueInfo::flags, ActorValueList::unk00, ActorValueList::actorValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kHealth is 24, kDamage is 2, slots 0x01 to 0x07 of ActorValueOwner, flags at 0x60, actorValues at 0x08 (RE/A/ActorValueOwner.h, RE/A/ActorValues.h, RE/A/ActorValueInfo.h, RE/A/ActorValueList.h)
// ActorValueList::Function4430e0: GUESS(low); the name the merged unit skyrim_shared/actors/ActorValueList_4430e0.h uses; presumably returns the actor value name printed in the message
// g_actorValueList219dec8: GUESS(low); the actor value list pointer, spelled as in the merged unit skyrim_shared/actors/PlayerCharacter_75c0a0.h
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::IsChild, Actor::HandleHealthDamage, a_attacker, a_damage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x5E of TESObjectREFR (RE/T/TESObjectREFR.h) and slot 0x104 of Actor (RE/A/Actor.h)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot5D, Actor::Slot5F to Actor::Slot103: GUESS(low); virtual slots whose names are unknown
// ActorValueInfo::kScriptLockedBit: GUESS(low); the flag bit the message reads as values scripts and the console cannot change
// ActorValueInfo::kNegatedBit: GUESS(low); the flag bit under which the amount is applied as given instead of as a negative magnitude; its meaning is a guess
// g_format183ddb0: GUESS(low); the message for an actor value that cannot be changed
// TESObjectREFR::unk08, MagicTarget::unk08, ActorValueInfo::unk00, ActorValueList::unk04, a_flags, a_bit, actorValue, amount, actor, damage, index, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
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
    kHealth = 24
};

struct ACTOR_VALUE_MODIFIERS
{
    enum ACTOR_VALUE_MODIFIER : std::uint32_t
    {
        kDamage = 2
    };
};
using ACTOR_VALUE_MODIFIER = ACTOR_VALUE_MODIFIERS::ACTOR_VALUE_MODIFIER;

class ActorValueInfo
{
public:
    static constexpr std::uint32_t kScriptLockedBit = 14;
    static constexpr std::uint32_t kNegatedBit = 9;

    std::uint8_t  unk00[0x60];  // 00
    std::uint32_t flags;        // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

class ActorValueList
{
public:
    static const char* Function4430e0(std::int32_t index);  // compared callee: 0x4430e0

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
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual bool IsChild() const;  // 5E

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
public:
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4();
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE();
    virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8();
    virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2();
    virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC();
    virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6();
    virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0();
    virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5();
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA();
    virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4();
    virtual void SlotF5(); virtual void SlotF6(); virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9();
    virtual void SlotFA(); virtual void SlotFB(); virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE();
    virtual void SlotFF(); virtual void Slot100(); virtual void Slot101(); virtual void Slot102(); virtual void Slot103();
    virtual void HandleHealthDamage(Actor* a_attacker, float a_damage);  // 104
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
extern const char g_format183ddb0[];

class GameFunctions
{
public:
    static bool DamageActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
