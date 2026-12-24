// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Look: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, Actor, ExtraDataList, AIProcess, NiPoint3, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR (RE/A/Actor.h); only the members the compared code uses are declared
// TESObjectREFR::data, TESObjectREFR::extraList, TESObjectREFR::unk88, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with location at 0x14, extraList at 0x70, unk88 at 0x88 (RE/T/TESObjectREFR.h), currentProcess at 0xF8 in this build layout (RE/A/Actor.h)
// TESObjectREFR::AddChange, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x0A of TESForm (RE/T/TESForm.h)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot09: GUESS(low); virtual slots whose names are unknown
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GameFunctions_356ff0.h, with a copy constructor so that it is passed and returned through memory as the compared calls do
// ObjectRefHandle::ObjectRefHandle, a_other: GUESS(low)
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/GameFunctions_3678f0.h (callee at 0x2f60c0)
// BSPointerHandleManagerInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// BSPointerHandleManagerInterface::GetHandle, a_ptr: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handle of a reference (callee at 0x240f50), declared without the template CommonLibSSE-NG gives it (RE/B/BSPointerHandleManager.h)
// ExtraDataList::Function163e30, AIProcess::Function6ff4e0, a_refHandle: GUESS(low); named as in the merged unit bsscript/GameFunctions_356ff0.h (StopLook), which hands both an empty handle through a pointer; here the handle is taken by value, because the compared calls pass a returned handle straight on through memory; presumably they store the look target handle
// AIProcess::Function6fe6d0, Actor::Function6a6b20, TESObjectREFR::Function2e4920, a_lookRef, a_lookPoint, a_value1, a_value2, a_value3, a_flagOn: GUESS(low); Function2e4920 as the merged unit skyrim_shared/refs/RefFlagSetter47d4c0_47d4c0.h names it; what each callee does is a guess
// kLookChangeFlag: GUESS(low); the change flag the handler marks on the actor; its meaning is a guess
// TESObjectREFR::unk08, TESObjectREFR::unk60, TESObjectREFR::unk90, Actor::unkA0, target, mode, actor, process: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESBoundObject;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    // Copies the handle value.
    ObjectRefHandle(const ObjectRefHandle& a_other) : handle(a_other.handle) {}

    std::uint32_t handle;  // 00
};

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

class ExtraDataList
{
public:
    void Function163e30(ObjectRefHandle a_refHandle);  // compared callee: 0x163e30

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESObjectREFR;

class AIProcess
{
public:
    void Function6fe6d0(TESObjectREFR* a_lookRef);     // compared callee: 0x6fe6d0
    void Function6ff4e0(ObjectRefHandle a_refHandle);  // compared callee: 0x6ff4e0
};

class TESObjectREFR
{
public:
    // Marks the change flag of the presumed look target change.
    static constexpr std::uint32_t kLookChangeFlag = 0x80000000;

    virtual ~TESObjectREFR();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    ObjectRefHandle CreateRefHandle();              // compared callee: 0x2f60c0
    void            Function2e4920(bool a_flagOn);  // compared callee: 0x2e4920

    std::uint8_t  unk08[0x38];  // 08
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
    std::uint64_t unk88;        // 88
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, unk88) == 0x88, "TESObjectREFR::unk88 offset");

class Actor : public TESObjectREFR
{
public:
    void Function6a6b20(const NiPoint3* a_lookPoint, float a_value1, float a_value2, float a_value3);  // compared callee: 0x6a6b20

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class BSPointerHandleManagerInterface
{
public:
    static ObjectRefHandle GetHandle(TESObjectREFR* a_ptr);  // compared callee: 0x240f50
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
    static bool Look(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                     std::uint32_t& a_opcodeOffsetPtr);
};
