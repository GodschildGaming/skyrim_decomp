// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlayGroup: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, NiRTTI, NiObject, NiObjectNET, NiAVObject, NiTimeController, NiControllerManager, NiControllerSequence, NiTObjectArray, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; NiTObjectArray stands for the NiTObjectArray of sequence pointers there, written without the template (RE/N/NiTArray.h)
// TESForm::AddChange, TESForm::SetAltered, a_changeFlags, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x0A and 0x24 of TESForm (RE/T/TESForm.h)
// TESObjectREFR::Get3D2, TESObjectREFR::ChangeFlags, TESObjectREFR::ChangeFlags::ChangeFlag, TESObjectREFR::ChangeFlags::kAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D2 at slot 0x70 as in the merged unit skyrim/papyrus/VisualEffect_a1c850.h, and the change flag value 1 shifted by 28 (RE/T/TESObjectREFR.h)
// NiObjectNET::controllers, NiTimeController::flags, NiTimeController::Flag, NiTimeController::Flag::kActive, NiControllerManager::sequenceArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); controllers at 0x18, flags at 0x10, the sequence array at 0x48 with its data at 0x08 and its used count at 0x12 in it (RE/N/NiObjectNET.h, RE/N/NiTimeController.h, RE/N/NiControllerManager.h, RE/N/NiTArray.h)
// NiControllerSequence::name, NiControllerSequence::offset, NiControllerSequence::Deactivate, NiControllerSequence::Activate, a_easeOutTime, a_transition, a_interpIndex, a_maxOffset, a_seqWeight, a_easeInTime, a_partnerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name at 0x10, offset at 0x6C, Deactivate at slot 0x25, Activate at 0xf57d50 as the merged unit unmapped/support/LockpickingMenu_94f2e0.h places it (RE/N/NiControllerSequence.h)
// BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data, BSFixedString::c_str, a_string: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor at 0xeb0f90 and the release at 0xeb1100 (RE/B/BSFixedString.h)
// NiObject::DynamicCast: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x2163f0, which the merged unit gamebryo/nimain/DynamicCastLeaf2163f0_2163f0.h declares on its own stand-in types; here it takes the type descriptor and the object
// NiControllerManager::Function1da490, a_key: GUESS(low); the name and parameter of the merged unit skyrim_shared/refs/TESObjectREFR_1da490.h, which places it on a reference stand-in; here it is called on the controller manager, the owner CrashLogger gives it, and presumably finds a sequence by name
// g_rtti331dd58: GUESS(low); the type descriptor the controllers are cast to, presumably that of NiControllerManager
// gTable209a6c0, TableEntry209a6c0, TableEntry209a6c0::name, TableEntry209a6c0::unk08: GUESS(low); the table the merged unit unmapped/support/Obj3b1bf0.h names, with a name at 0x00 of each 0x28-byte entry; presumably the animation group names
// _stricmp: from <cstring>
// kNoGroup, kEaseInPerStep, TESForm::unk08, TESForm::Slot01 to TESForm::Slot09, TESForm::Slot0B to TESForm::Slot23, TESObjectREFR::Slot25 to TESObjectREFR::Slot6F, NiObject::unk08, NiObject::Slot01 to NiObject::Slot24, NiObjectNET::unk10, NiTimeController::unk12, NiTObjectArray::unk14, group, easeSteps, root, manager, sequence, index, other: GUESS(low); the Slot names are virtual slots whose names are unknown
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class NiRTTI;

// The group number that means no group is played.
constexpr std::int32_t kNoGroup = 0xFF;
// The ease-in time for each step of the second parameter.
constexpr float kEaseInPerStep = 0.1F;

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // compared callee: 0xeb0f90
    ~BSFixedString();                     // compared callee: 0xeb1100

    // The text of the string.
    const char* c_str() const { return _data; }

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

struct TableEntry209a6c0
{
    const char*  name;         // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TableEntry209a6c0) == 0x28, "TableEntry209a6c0 size");

extern TableEntry209a6c0 gTable209a6c0[];

class NiObject
{
public:
    virtual ~NiObject();  // 00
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

    // Returns the object when its type descends from the given type, otherwise null (presumably).
    static NiObject* DynamicCast(const NiRTTI*, NiObject*);  // compared callee: 0x2163f0

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3
    };

    std::uint16_t flags;         // 10
    std::uint8_t  unk12[0x36];   // 12
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiObjectNET : public NiObject
{
public:
    std::uint8_t      unk10[0x8];   // 10
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiAVObject : public NiObjectNET
{
};

class NiControllerSequence : public NiObject
{
public:
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // compared callee: 0xf57d50

    BSFixedString name;          // 10
    std::uint8_t  unk18[0x54];   // 18
    float         offset;        // 6C
};
static_assert(offsetof(NiControllerSequence, name) == 0x10, "NiControllerSequence::name offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");

class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    NiControllerSequence** _data;      // 08
    std::uint16_t          _capacity;  // 10
    std::uint16_t          _freeIdx;   // 12
    std::uint8_t           unk14[0x4]; // 14
};
static_assert(offsetof(NiTObjectArray, _freeIdx) == 0x12, "NiTObjectArray::_freeIdx offset");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerSequence* Function1da490(const BSFixedString& a_key);  // compared callee: 0x1da490

    NiTObjectArray sequenceArray;  // 48
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");

extern const NiRTTI g_rtti331dd58;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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
    virtual void SetAltered(bool a_set);  // 24

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kAnimation = 1U << 28
        };
    };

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
};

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
    static bool PlayGroup(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);
};
