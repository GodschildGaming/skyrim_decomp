// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetHDRParam: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ImageSpaceBaseData, ImageSpaceBaseData::HDR, ImageSpaceBaseData::hdr, ImageSpaceBaseData::HDR::eyeAdaptSpeed, ImageSpaceBaseData::HDR::bloomBlurRadius, ImageSpaceBaseData::HDR::bloomThreshold, ImageSpaceBaseData::HDR::bloomScale, ImageSpaceBaseData::HDR::receiveBloomThreshold, ImageSpaceBaseData::HDR::white, ImageSpaceBaseData::HDR::sunlightScale, ImageSpaceBaseData::HDR::skyScale, ImageSpaceBaseData::HDR::eyeAdaptStrength: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hdr at 0x00 with its nine values at 0x00 to 0x20 (RE/I/ImageSpaceData.h); the members after it are not declared
// Global333d40a0, g_global333d40a0: GUESS(low) STANDIN; named as in the merged unit bsscript/ConsoleFunctions_37bf90.h, reduced to the call this command makes
// Global333d40a0::Function14eeb20: GUESS(low); presumably returns the image space data the console edits, a guess from the fields this command writes
// newEyeAdaptSpeed, newBloomBlurRadius, newBloomThreshold, newBloomScale, newReceiveBloomThreshold, newWhite, newSunlightScale, newSkyScale, newEyeAdaptStrength, data: GUESS(low); named after the fields they are stored into
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// Image space base data, reduced to its HDR settings.
struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };

    HDR hdr;  // 00
};
static_assert(sizeof(ImageSpaceBaseData::HDR) == 0x24, "ImageSpaceBaseData::HDR size");
static_assert(offsetof(ImageSpaceBaseData, hdr) == 0x0, "ImageSpaceBaseData::hdr offset");

// The object the global points to, reduced to the call this command makes.
struct Global333d40a0
{
    ImageSpaceBaseData* Function14eeb20();  // compared callee: 0x14eeb20
};

extern Global333d40a0* g_global333d40a0;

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
    static bool SetHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);
};
