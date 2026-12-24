// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlaySound3D: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSAudioManager::sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/papyrus/Sound_a62690.h; sub_140beee70 is the name the merged unit bsaudio/BSAudioManager_ccb0e0.h uses
// BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSAudioManager, TESForm, TESForm::formID, TESObjectREFR, TESObjectREFR::Get3D2, OBJ_REFR, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiAVObject, TESSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Get3D2 is slot 0x70 there
// BSAudioManager::Functioncca610: GUESS(low); the name the merged units bsaudio/BSXAudio2GameSound_cd5410.h and skyrim/papyrus/Sound_a62690.h use
// TESForm::unk08, TESForm::unk18, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, OBJ_REFR::unk00, TESObjectREFR::unk20, kPlaySound3DFlags, a_handle, a_formId, a_buildFlags, a_object, a_x, a_y, a_z, sound, soundFormID, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class NiAVObject;

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    bool SetPosition(float a_x, float a_y, float a_z);  // compared callee: 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);       // compared callee: 0xcc9bb0
    bool Play();                                         // compared callee: 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset");
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // compared callee: 0xcca610

    void sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_formId, std::uint32_t a_buildFlags);  // compared callee: 0xccb0e0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESSound : public TESForm
{
};

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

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

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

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
    static bool PlaySound3D(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);
};
