// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::StopReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, PlayerCharacter, ProcessLists, BGSReferenceEffect, BGSReferenceEffect::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; PlayerCharacter derives from TESObjectREFR through Actor (RE/P/PlayerCharacter.h), with the Actor level folded in
// BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared forms (RE/B/BGSArtObject.h, RE/T/TESEffectShader.h)
// TESForm::GetFormEditorID, BGSReferenceEffect::data, BGSReferenceEffect::Data::artObject, BGSReferenceEffect::Data::effectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is virtual slot 0x32 of TESForm as in the merged unit bsscript/ConsoleFunctions_376450.h; the art and shader at 0x20 and 0x28 (RE/T/TESForm.h, RE/B/BGSReferenceEffect.h)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged header skyrim_shared/refs/TESObjectREFR.h
// ProcessLists::Function785310: GUESS(low); presumably stops the shader effects of the given shader on the reference, a guess from the command name
// ProcessLists::Function785420: GUESS(low); presumably stops the art effects of the given art object on the reference, a guess from the command name
// g_processLists219e570: GUESS(low); the process-lists singleton, named and typed as most merged units do
// g_player3230778: GUESS(low); the player reference, named and typed as most merged units do
// g_format183e728, g_format183e758: GUESS(low); the console messages for a reference with a name and for one without
// TESForm::unk08, TESForm::Slot01 to TESForm::Slot31, effect, target, art, shader, log: GUESS(low); Slot01 to Slot31 are virtual slots whose names are unknown
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESEffectShader;
class BGSArtObject;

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
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
    };

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");

class TESObjectREFR
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30
};

class PlayerCharacter : public TESObjectREFR
{
};

class ProcessLists
{
public:
    void Function785310(TESObjectREFR*, TESEffectShader*);  // compared callee: 0x785310
    void Function785420(TESObjectREFR*, BGSArtObject*);     // compared callee: 0x785420
};

extern __declspec(thread) bool Script_tls_0x600;
extern ProcessLists*              g_processLists219e570;
extern PlayerCharacter*           g_player3230778;
extern ConsoleLog*                g_31dfb70;
extern const char                 g_format183e728[];
extern const char                 g_format183e758[];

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
    static bool StopReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
