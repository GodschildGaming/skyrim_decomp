// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names via the shared AutoMemContext header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::PlayMagicEffectVisuals: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, PlayerCharacter, EffectSetting, EffectSetting::EffectSettingData, BGSReferenceEffect, BGSReferenceEffect::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; PlayerCharacter derives from TESObjectREFR through Actor (RE/P/PlayerCharacter.h), with the Actor level folded in
// TESObjectCELL, NiAVObject, BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared forms and scene objects (RE/T/TESObjectCELL.h, RE/N/NiAVObject.h, RE/B/BGSArtObject.h, RE/T/TESEffectShader.h)
// EffectSetting::data, EffectSetting::EffectSettingData::effectShader, EffectSetting::EffectSettingData::hitEffectArt, EffectSetting::EffectSettingData::hitVisuals, BGSReferenceEffect::data, BGSReferenceEffect::Data::artObject, BGSReferenceEffect::Data::effectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x68 and the hit art, shader and visuals at 0x88, 0x30 and 0xB8 in it (RE/E/EffectSetting.h, RE/B/BGSReferenceEffect.h)
// TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESObjectREFR::ApplyArtObject, TESObjectREFR::ApplyEffectShader, a_artObject, a_effectShader, a_duration, a_facingRef, a_faceTarget, a_attachToCamera, a_attachNode, a_interfaceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim/papyrus/VisualEffect_a1c850.h (Get3D2 at slot 0x70, the cell at 0x60, ApplyArtObject at 0x36d190, ApplyEffectShader at 0x2f7420), with the parameter names of RE/T/TESObjectREFR.h
// TES, TES::Function1a2200, a_loadedCell, a_flag, g_tes32303b8: GUESS(low); declared as in the merged unit skyrim/papyrus/VisualEffect_a1c850.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
// kShaderMemoryContext: GUESS(low); the allocation context the visuals are applied under
// g_player3230778: GUESS(low); the player reference, named and typed as most merged units do
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, EffectSetting::unk20, EffectSetting::EffectSettingData::unk00, EffectSetting::EffectSettingData::unk38, EffectSetting::EffectSettingData::unk90, effect, duration, target, context, art, shader: GUESS(low); Slot01 to Slot6F are virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESEffectShader;
class TESObjectCELL;
class NiAVObject;
class BGSArtObject;

constexpr std::uint32_t kShaderMemoryContext = 0x5F;

class TESForm
{
public:
    virtual ~TESForm();  // 00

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

class EffectSetting : public TESForm
{
public:
    struct EffectSettingData
    {
        std::uint8_t        unk00[0x30];   // 00
        TESEffectShader*    effectShader;  // 30
        std::uint8_t        unk38[0x50];   // 38
        BGSArtObject*       hitEffectArt;  // 88
        std::uint8_t        unk90[0x28];   // 90
        BGSReferenceEffect* hitVisuals;    // B8
    };

    std::uint8_t      unk20[0x48];  // 20
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting::EffectSettingData, effectShader) == 0x30, "EffectSettingData::effectShader offset");
static_assert(offsetof(EffectSetting::EffectSettingData, hitEffectArt) == 0x88, "EffectSettingData::hitEffectArt offset");
static_assert(offsetof(EffectSetting::EffectSettingData, hitVisuals) == 0xB8, "EffectSettingData::hitVisuals offset");
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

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

    void ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_faceTarget,
                        bool a_attachToCamera, NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared callee: 0x36d190
    void ApplyEffectShader(TESEffectShader* a_effectShader, float a_duration, TESObjectREFR* a_facingRef, bool a_faceTarget,
                           bool a_attachToCamera, NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared callee: 0x2f7420

    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class PlayerCharacter : public TESObjectREFR
{
};

class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_loadedCell, bool a_flag) const;  // compared callee: 0x1a2200
};

extern TES*             g_tes32303b8;
extern PlayerCharacter* g_player3230778;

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
    static bool PlayMagicEffectVisuals(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr);
};
