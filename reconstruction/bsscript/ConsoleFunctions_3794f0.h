// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetTreeLeafFlexibility: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, TESObjectREFR::Get3D2, TESObjectTREE, TESObjectTREE::data, OBJ_TREE, OBJ_TREE::leafAmplitude, OBJ_TREE::leafFrequency: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h), Get3D2 is slot 0x70 there; the tree data at 0x88 with leafAmplitude at 0x28 and leafFrequency at 0x2C (RE/T/TESObjectTREE.h)
// NiAVObject, BSLeafAnimNode, BSLeafAnimNode::leafAmplitudeRefr, BSLeafAnimNode::leafFrequency: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); NiAVObject is an empty stand-in base here; the layout follows reconstruction/generated/crashlogger_pdb/types/BSLeafAnimNode.h, as in the merged unit bsscript/ConsoleFunctions_3795d0.h
// Obj43f9d0: GUESS(low) STANDIN; the class of the tree object, named as in the merged unit unmapped/support/Obj43f9d0.h, reduced to the member this command calls
// Obj43f9d0::Function43fb20: GUESS(low); presumably stores one tree setting on the tree form, chosen by the mode, a guess from the command names that call it
// Obj43f9d0::kLeafFlexibility: GUESS(low); the mode this command passes, named after the command
// g_obj219e5d8: GUESS(low); the tree object, named by its address, as in the merged unit bsscript/ConsoleFunctions_379800.h
// TESBoundObject::unk08, TESObjectREFR::unk08, TESObjectREFR::Slot00..Slot6F, TESObjectTREE::unk20, OBJ_TREE::unk00, BSLeafAnimNode::unk000, a_tree, a_value, a_mode, value, tree, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00

    std::uint8_t unk08[0x18];  // 08
};

struct OBJ_TREE
{
    std::uint8_t unk00[0x28];    // 00
    float        leafAmplitude;  // 28
    float        leafFrequency;  // 2C
};
static_assert(offsetof(OBJ_TREE, leafFrequency) == 0x2C, "OBJ_TREE::leafFrequency offset");

class TESObjectTREE : public TESBoundObject
{
public:
    std::uint8_t unk20[0x68];  // 20
    OBJ_TREE     data;         // 88
};
static_assert(offsetof(TESObjectTREE, data.leafAmplitude) == 0xB0, "TESObjectTREE::data.leafAmplitude offset");

class NiAVObject
{
};

class BSLeafAnimNode : public NiAVObject
{
public:
    std::uint8_t unk000[0x15C];      // 000
    float        leafAmplitudeRefr;  // 15C
    float        leafFrequency;      // 160
};
static_assert(offsetof(BSLeafAnimNode, leafFrequency) == 0x160, "BSLeafAnimNode::leafFrequency offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR
{
public:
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

    // Returns the reference's base object.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk08[0x38];  // 08
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The tree object, reduced to the member this command calls.
class Obj43f9d0
{
public:
    static constexpr std::uint32_t kLeafFlexibility = 2;

    void Function43fb20(TESObjectTREE* a_tree, float a_value, std::uint32_t a_mode);  // compared callee: 0x43fb20
};

extern Obj43f9d0* g_obj219e5d8;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool SetTreeLeafFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                       std::uint32_t& a_opcodeOffsetPtr);
};
