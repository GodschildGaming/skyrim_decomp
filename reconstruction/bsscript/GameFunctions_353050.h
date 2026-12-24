// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Enable: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, OBJ_REFR, ScriptLocals, NiAVObject, BSFadeNode, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of OBJ_REFR::objectReference (RE/T/TESObjectREFR.h), only forward-declared
// TESObjectREFR::formFlags, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::Get3D2, ScriptLocals::flags, NiAVObject::AsFadeNode, BSFadeNode::unk153: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formFlags at 0x10 (RE/T/TESForm.h), data at 0x40 with objectReference first (RE/T/TESObjectREFR.h), Get3D2 in slot 0x70 (RE/T/TESObjectREFR.h), flags at 0x08 (RE/C/CommandTable.h), AsFadeNode in slot 0x05 (RE/N/NiObject.h), unk153 in the runtime data at 0x128 (RE/B/BSFadeNode.h)
// TESObjectREFR::kDisabledBit: GUESS(low); the bit number of CommonLibSSE-NG's TESForm::RecordFlags::kDisabled
// TESObjectREFR::kDisableFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::RecordFlags::kDisableFade (RE/T/TESForm.h)
// BSFadeNode::kFadeStateMask, BSFadeNode::kFadeOutFlags: GUESS(low); the low bits of the fade byte that the command tests and rewrites, and the value that marks a fading-out node
// ScriptLocals::kChangedFlag: GUESS(low); the flag the command clears on the locals, its meaning is unknown
// TESObjectREFR::Function302ec0, a_parentOut: GUESS(low); declared as in the merged unit unmapped/support/FreeFunction_35b410.h (fills the handle with the parent reference)
// BSPointerHandle::handle: GUESS(low); as the merged unit skyrim_shared/refs/BSPointerHandleLookup.h names it
// Function345da0, Function345aa0, a_ref: GUESS(low); presumably enable the reference and, while it is still flagged disabled, finish enabling it
// Function1aa120, a_ctx: GUESS(low); declared as in the merged unit unmapped/support/FreeFunction_195780.h; presumably returns the fade state for a base object
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::Slot00..Slot6F, TESObjectREFR::unk08, TESObjectREFR::unk14, ScriptLocals::unk00, NiAVObject::Slot00..Slot04, BSFadeNode::unk000, a_flags, a_bit, fadeIn, parent, node, fadeNode, fadeState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class TESBoundObject;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

class BSFadeNode
{
public:
    static constexpr std::uint8_t kFadeStateMask = 0xF;
    static constexpr std::uint8_t kFadeOutFlags = 0x9;

    std::uint8_t unk000[0x153];  // 000
    std::uint8_t unk153;         // 153
};
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "BSFadeNode::unk153 offset");

class NiAVObject
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kDisabledBit = 11;
    static constexpr std::uint32_t kDisableFade = 1u << 27;

    virtual void Slot00();  // 00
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
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    BSPointerHandle<TESObjectREFR>& Function302ec0(BSPointerHandle<TESObjectREFR>& a_parentOut);  // compared callee: 0x302ec0

    std::uint8_t    unk08[0x8];       // 08
    std::uint32_t   formFlags;        // 10
    std::uint8_t    unk14[0x2C];      // 14
    OBJ_REFR        data;             // 40
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "TESObjectREFR::formFlags offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class ScriptLocals
{
public:
    static constexpr char kChangedFlag = 1;

    std::uint8_t unk00[0x8];  // 00
    char         flags;       // 08
};
static_assert(offsetof(ScriptLocals, flags) == 0x08, "ScriptLocals::flags offset");

void Function345da0(TESObjectREFR* a_ref);    // compared callee: 0x345da0
void Function345aa0(TESObjectREFR* a_ref);    // compared callee: 0x345aa0
std::uint32_t Function1aa120(void* a_ctx);    // compared callee: 0x1aa120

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
    static bool Enable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr);
};
