// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PlayTerrainEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, BSTerrainEffect, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/GameFunctions_3678f0.h
// BSTerrainEffect::~BSTerrainEffect, BSTerrainEffect::SetupTerrainEffect, a_modelName, a_handle, a_collisionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor in slot 0x00 and SetupTerrainEffect in slot 0x36 (RE/B/BSTerrainEffect.h, RE/B/BSTempEffect.h); the handle reference is const here so the handle the caller builds in the call can bind to it, where CommonLibSSE-NG declares it non-const
// BSTerrainEffect::BSTerrainEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the constructor at 0x4b6ec0
// BSTerrainEffect::operator new, a_size: GUESS(low); the object comes from the game heap, as in the merged unit bsscript/Script_3436e0.h
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GameFunctions_3678f0.h
// ProcessLists::Function784ad0, a_effect: GUESS(low); the call the merged unit skyrim_shared/sky/Sky_4181d0.h makes on the same global with a new effect; presumably starts tracking the effect
// g_processLists219e570: GUESS(low); the process lists pointer, as named in the merged unit bsscript/ConsoleFunctions_370d70.h
// g_format1842360, g_format18423b0: GUESS(low); the messages for an effect that could not be set up and for a missing reference
// BSTerrainEffect::Slot01..Slot35, BSTerrainEffect::unk08, modelName, parsed, effect, handle: GUESS(low)
// g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    // Starts as the shared empty handle.
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // compared callee: 0x2f60c0
};

class BSTerrainEffect
{
public:
    // Takes the object from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTerrainEffect();  // compared callee: 0x4b6ec0

    virtual ~BSTerrainEffect();  // 00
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
    virtual bool SetupTerrainEffect(const char* a_modelName, const ObjectRefHandle& a_handle, std::uint32_t a_collisionFilter);  // 36

    std::uint8_t unk08[0xB0];  // 08
};
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

class ProcessLists
{
public:
    void Function784ad0(BSTerrainEffect* a_effect);  // compared callee: 0x784ad0
};

extern ProcessLists* g_processLists219e570;
extern ConsoleLog*   g_31dfb70;
extern const char    g_format1842360[];
extern const char    g_format18423b0[];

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
    static bool PlayTerrainEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};
