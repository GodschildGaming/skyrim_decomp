// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetTintParam: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ImageSpaceBaseData, ImageSpaceBaseData::Tint, ImageSpaceBaseData::Tint::ColorF, ImageSpaceBaseData::tint, ImageSpaceBaseData::Tint::amount, ImageSpaceBaseData::Tint::color, ImageSpaceBaseData::Tint::ColorF::red, ImageSpaceBaseData::Tint::ColorF::green, ImageSpaceBaseData::Tint::ColorF::blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); tint at 0x30 with amount at 0x0 and the red, green and blue color at 0x4, 0x8 and 0xC (RE/I/ImageSpaceData.h); the members before it are kept as raw bytes
// ImageSpaceBaseData::unk00: GUESS(low)
// Global333d40a0, g_global333d40a0: GUESS(low) STANDIN; named as in the merged unit bsscript/ConsoleFunctions_37bf90.h, reduced to the call this command makes
// Global333d40a0::Function14eeb20: GUESS(low); presumably returns the image space data the console edits, a guess from the fields this command writes
// g_format1841840: GUESS(low); the usage message printed when the values cannot be read
// newRed, newGreen, newBlue, newAmount, data: GUESS(low); named after the fields they are stored into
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

// Image space base data, reduced to its tint settings.
struct ImageSpaceBaseData
{
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };

        float  amount;  // 00
        ColorF color;   // 04
    };

    std::uint8_t unk00[0x30];  // 00
    Tint         tint;         // 30
};
static_assert(offsetof(ImageSpaceBaseData, tint) == 0x30, "ImageSpaceBaseData::tint offset");
static_assert(offsetof(ImageSpaceBaseData::Tint, color) == 0x4, "ImageSpaceBaseData::Tint::color offset");

// The object the global points to, reduced to the call this command makes.
struct Global333d40a0
{
    ImageSpaceBaseData* Function14eeb20();  // compared callee: 0x14eeb20
};

extern Global333d40a0* g_global333d40a0;
extern ConsoleLog*     g_31dfb70;
extern const char      g_format1841840[];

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
    static bool SetTintParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);
};
