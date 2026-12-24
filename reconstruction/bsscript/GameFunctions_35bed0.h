// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetOpenState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESBoundObject, TESObjectREFR, ExtraDataList, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::extraList, TESObjectREFR::ActivateRef, a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70 (RE/T/TESObjectREFR.h); declared as in the merged unit bsscript/GameFunctions_34ddd0.h, CrashLogger names the callee at 0x2f11b0 TESObjectREFR::Activate
// BGSOpenCloseForm::GetOpenState: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim_shared/pathfinding/PathingDoor_4e0f60.h
// BGSOpenCloseForm::OPEN_STATE, OPEN_STATE::kOpening, OPEN_STATE::kClosed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the default underlying type CommonLibSSE-NG gives it (RE/B/BGSOpenCloseForm.h), since the state comparisons here are signed
// ExtraDataList::RemoveSavedAnimation: SIBLING(fo4-private@1b765c70, author-permission); as the merged unit skyrim_shared/extradata/ExtraDataList_164600.h declares it
// TESObjectREFR::Function2dfa00: GUESS(low); the name of the merged unit skyrim_shared/refs/TESObjectREFR_2dfa00.h, which takes an untyped pointer; here it is handed a text, presumably the name of the animation to play, so the parameter is a text
// g_text17e0084, g_text17f814c: GUESS(low); the texts handed over when opening and when closing, named by their addresses
// TESObjectREFR::unk00, TESObjectREFR::unk78, ExtraDataList::unk00, a_sequenceName, open: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESBoundObject;

class ExtraDataList
{
public:
    void RemoveSavedAnimation();  // compared callee: 0x16ff80

    std::uint8_t unk00[0x8];  // 00
};

class TESObjectREFR
{
public:
    void Function2dfa00(const char* a_sequenceName);  // compared callee: 0x2dfa00
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                     bool a_defaultProcessingOnly);  // compared callee: 0x2f11b0

    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
    std::uint8_t  unk78[0x28];  // 78
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class BGSOpenCloseForm
{
public:
    enum class OPEN_STATE
    {
        kOpening = 2,
        kClosed = 3
    };

    static OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);  // compared callee: 0x1da110
};

extern const char g_text17e0084[];
extern const char g_text17f814c[];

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
    static bool SetOpenState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);
};
