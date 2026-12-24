// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetLODObjectDistance: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TES, TESWorldSpace, BGSTerrainManager, NiCamera, NiPoint3, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiCamera::world, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the world transform of NiAVObject at 0x7C, its translation at 0xA0 (RE/N/NiAVObject.h, RE/N/NiTransform.h)
// TES::Function1a2610: GUESS(low); returns the current worldspace, declared as in the merged unit bsmain/TES_1a9280.cpp calls it
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); declared as in the merged unit skyrim_shared/world/TESWorldSpace_30de30.h
// BGSTerrainManager::Function5160c0, a_position, a_flag: GUESS(low); called with the camera position and a flag of 1; presumably refreshes the terrain level of detail around that point
// CameraOwner3230740, CameraOwner3230740::camera128, g_cameraOwner3230740: GUESS(low); declared as in the merged unit skyrim/interface/MapMenu_99d780.h
// g_tes32303b8: GUESS(low); declared as in the merged unit bsmain/TES_1a2520.h
// g_float20b33f0, g_float20b3408, g_float20b3420: GUESS(low); three distance values the command sets, presumably the values of game settings
// g_format18408e0: GUESS(low); the message printed after the update
// CameraOwner3230740::unk000, NiCamera::unk000, distance0, distance1, distance2, distance3, worldSpace, terrainManager, refreshFlag: GUESS(low)
// g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiTransform
{
public:
    float    rotate[9];  // 00
    NiPoint3 translate;  // 24
    float    scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiCamera
{
public:
    std::uint8_t unk000[0x7C];  // 000
    NiTransform  world;         // 07C
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera::world offset");
static_assert(offsetof(NiCamera, world) + offsetof(NiTransform, translate) == 0xA0, "NiCamera world translation offset");

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];  // 000
    NiCamera*    camera128;      // 128
};
static_assert(offsetof(CameraOwner3230740, camera128) == 0x128, "CameraOwner3230740::camera128 offset");

class BGSTerrainManager
{
public:
    void Function5160c0(const NiPoint3* a_position, std::int32_t* a_flag);  // compared callee: 0x5160c0
};

class TESWorldSpace
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // compared callee: 0x30db20
};

class TES
{
public:
    TESWorldSpace* Function1a2610();  // compared callee: 0x1a2610
};

extern TES*                g_tes32303b8;
extern CameraOwner3230740* g_cameraOwner3230740;
extern float               g_float20b33f0;
extern float               g_float20b3408;
extern float               g_float20b3420;
extern ConsoleLog*         g_31dfb70;
extern const char          g_format18408e0[];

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
    static bool SetLODObjectDistance(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);
};
