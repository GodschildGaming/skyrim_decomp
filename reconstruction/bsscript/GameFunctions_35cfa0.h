// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DoTrap: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::DoTrap1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x58 of TESObjectREFR, which takes the trap data (RE/T/TESObjectREFR.h)
// TrapData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name is the one CommonLibSSE-NG forward-declares without a layout (RE/T/TESObjectREFR.h); the layout here is a guess from what the compared code stores: a handle, six numbers and a flag, and a cleared word at 0x40
// ObjectRefHandle: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name
// ObjectRefHandle::ObjectRefHandle, ObjectRefHandle::native, TESObjectREFR::refCount, CreateRefHandle17e640, a_out, a_ref: GUESS(low); spelled as in the merged unit skyrim_shared/actors/Actor_68fb00.h, with the handle made from a reference, the null handle for a reference whose count is zero
// g_invalidHandle219e55c: GUESS(low); the null handle value, typed as most merged units declare it
// kRefCountMask: GUESS(low); the count bits of the reference count word, as the merged unit skyrim_shared/actors/Actor_68fb00.h tests them
// TrapData::handle, TrapData::unk04, TrapData::unk08, TrapData::unk0C, TrapData::unk10, TrapData::unk14, TrapData::unk18, TrapData::unk1C, TrapData::unk1D, TrapData::unk40: GUESS(low)
// TESForm::unk08, TESObjectREFR::Slot01 to TESObjectREFR::Slot57, TESObjectREFR::unk2C, trapRef, value04, value08, value0C, value10, value14, value18, flagValue, trap: GUESS(low); the Slot names are virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// The count bits of a reference's count word.
constexpr std::uint32_t kRefCountMask = 0x3FF;

struct ObjectRefHandle;

extern const std::uint32_t g_invalidHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

struct ObjectRefHandle
{
    // Leaves the handle unset.
    ObjectRefHandle() = default;

    // Makes a handle for the reference; a reference whose count is zero gets the null handle.
    explicit ObjectRefHandle(TESObjectREFR* a_ref);

    std::uint32_t native;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct TrapData
{
    ObjectRefHandle handle;       // 00
    float           unk04;        // 04
    float           unk08;        // 08
    float           unk0C;        // 0C
    float           unk10;        // 10
    float           unk14;        // 14
    float           unk18;        // 18
    bool            unk1C;        // 1C
    std::uint8_t    unk1D[0x23];  // 1D
    std::uint32_t   unk40;        // 40
};
static_assert(offsetof(TrapData, unk1C) == 0x1C, "TrapData::unk1C offset");
static_assert(offsetof(TrapData, unk40) == 0x40, "TrapData::unk40 offset");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58

    std::uint8_t  unk20[0x8];  // 20
    std::uint32_t refCount;    // 28
    std::uint8_t  unk2C[0x4];  // 2C
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// Makes a handle for the reference; a reference whose count is zero gets the null handle.
inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
}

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
    static bool DoTrap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr);
};
