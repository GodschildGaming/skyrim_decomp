// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetFog: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TES, Sky, Atmosphere, BSFogProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TES::sky, Sky::atmosphere, Atmosphere::updateFogDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x100, 0x70 and 0x30 (RE/T/TES.h, RE/S/Sky.h, RE/A/Atmosphere.h), as in the merged unit bsscript/ConsoleFunctions_370110.h
// BSFogProperty::nearDistance, BSFogProperty::farDistance: CRASHLOGGER_PDB(59818@2026.10.24); at 0x50 and 0x54, as in the merged unit gamebryo/nimain/BSFogProperty_155c1a0.h
// Atmosphere::Function40b710: GUESS(low); presumably returns the fog property the atmosphere holds, a guess from the fields this command writes into the result
// g_tes32303b8: GUESS(low); declared as in the merged unit bsmain/TES_1a2520.h
// TES::unk000, Sky::unk000, Atmosphere::unk00, BSFogProperty::unk00, fogNear, fogFar, newNear, newFar, fog: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class BSFogProperty
{
public:
    std::uint8_t unk00[0x50];   // 00
    float        nearDistance;  // 50
    float        farDistance;   // 54
};
static_assert(offsetof(BSFogProperty, nearDistance) == 0x50, "BSFogProperty::nearDistance offset");
static_assert(offsetof(BSFogProperty, farDistance) == 0x54, "BSFogProperty::farDistance offset");

class Atmosphere
{
public:
    BSFogProperty* Function40b710();  // compared callee: 0x40b710

    std::uint8_t unk00[0x30];        // 00
    bool         updateFogDistance;  // 30
};
static_assert(offsetof(Atmosphere, updateFogDistance) == 0x30, "Atmosphere::updateFogDistance offset");

class Sky
{
public:
    std::uint8_t unk000[0x70];  // 000
    Atmosphere*  atmosphere;    // 070
};
static_assert(offsetof(Sky, atmosphere) == 0x70, "Sky::atmosphere offset");

class TES
{
public:
    std::uint8_t unk000[0x100];  // 000
    Sky*         sky;            // 100
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");

extern TES* g_tes32303b8;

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
    static bool SetFog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
