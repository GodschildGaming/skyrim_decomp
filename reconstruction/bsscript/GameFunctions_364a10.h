// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetVATSTarget: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, TESBoundObject, BGSDestructibleObjectForm, DestructibleObjectData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::formFlags, TESObjectREFR::objectReference, TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24); named as in the merged unit skyrim_shared/refs/TESObjectREFR_2e8f10.h, formFlags at 0x10 and objectReference at 0x40
// BGSDestructibleObjectForm::data, DestructibleObjectData::flags, DestructibleObjectData::Flag::kVatsTargetable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x8, flags at 0x5 with the VATS-targetable bit 0 (RE/B/BGSDestructibleObjectForm.h)
// TESObjectREFR::Function1e6590: GUESS(low); the merged unit skyrim_shared/refs/Owner1e6590.h names the callee at 0x1e6590 Function1e6590 on a stand-in owner and shows it sets or clears record flag bit 26 of the reference; declared here on the reference it is called on
// kHasDestructibleBit: GUESS(low); the record flag bit number, named as in the merged unit skyrim_shared/refs/TESObjectREFR_2e8f10.cpp
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// TESObjectREFR::unk00, TESObjectREFR::unk14, BGSDestructibleObjectForm::unk00, DestructibleObjectData::unk00, a_flagOn, a_flags, a_bit, targetable, wanted, current, form: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct DestructibleObjectData
{
    enum class Flag : std::uint8_t
    {
        kVatsTargetable = 1 << 0
    };

    std::uint8_t unk00[0x5];  // 00
    std::uint8_t flags;       // 05
};
static_assert(offsetof(DestructibleObjectData, flags) == 0x5, "DestructibleObjectData::flags offset");

class BGSDestructibleObjectForm
{
public:
    std::uint64_t           unk00;  // 00
    DestructibleObjectData* data;   // 08
};
static_assert(offsetof(BGSDestructibleObjectForm, data) == 0x8, "BGSDestructibleObjectForm::data offset");

class TESBoundObject
{
public:
    BGSDestructibleObjectForm* GetDestructibleForm();  // compared callee: 0x1d3490
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kHasDestructibleBit = 24;

    void Function1e6590(bool a_flagOn);  // compared callee: 0x1e6590

    std::uint8_t    unk00[0x10];      // 00
    std::uint32_t   formFlags;        // 10
    std::uint8_t    unk14[0x2C];      // 14
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "TESObjectREFR::formFlags offset");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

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
    static bool SetVATSTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
