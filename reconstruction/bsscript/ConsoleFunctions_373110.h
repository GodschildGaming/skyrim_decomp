// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetGlobalRadialBlur: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ImageSpaceModifierInstance, ImageSpaceModifierInstance::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags at 0x24 (RE/I/ImageSpaceModifierInstance.h); the members before it are not declared
// ImageSpaceModifierInstance::unk00: GUESS(low); the part this command does not read
// ImageSpaceModifierInstanceRB: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the radial blur instance class named in the RTTI offsets there (RE/Offsets_RTTI.h), reduced to its base
// NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a two-float point (RE/N/NiPoint2.h)
// ImageSpaceModifierInstanceRB::Function2a5020, a_strength, a_rampUp, a_start, a_rampDown, a_downStart, a_center, a_unknown: GUESS(low); presumably creates a radial blur instance from the five values read, a centre point and one more value
// ImageSpaceModifierInstance::Function2a33f0: GUESS(low); presumably stops the instance
// g_instance31dff70: GUESS(low); the radial blur instance this command keeps
// kInstanceFlag: GUESS(low); the flag set on a new instance
// g_format1840900: GUESS(low); the usage message
// strength, rampUp, start, rampDown, downStart, instance: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// A two-float point.
class NiPoint2
{
public:
    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// An image space modifier instance, reduced to its flags and the call this command makes.
class ImageSpaceModifierInstance
{
public:
    void Function2a33f0();  // compared callee: 0x2a33f0

    std::uint8_t  unk00[0x24];  // 00
    std::uint32_t flags;        // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "ImageSpaceModifierInstance::flags offset");

// A radial blur image space modifier instance.
class ImageSpaceModifierInstanceRB : public ImageSpaceModifierInstance
{
public:
    static ImageSpaceModifierInstanceRB* Function2a5020(float a_strength, float a_rampUp, float a_start, float a_rampDown,
                                                        float a_downStart, const NiPoint2& a_center,
                                                        float a_unknown);  // compared callee: 0x2a5020
};

constexpr std::uint32_t kInstanceFlag = 0x1;

extern ImageSpaceModifierInstanceRB* g_instance31dff70;
extern __declspec(thread) bool       Script_tls_0x600;
extern ConsoleLog*                   g_31dfb70;
extern const char                    g_format1840900[];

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
    static bool SetGlobalRadialBlur(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
