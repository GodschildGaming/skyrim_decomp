// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleAI: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast to Actor goes through the runtime type check; only the members the compared code uses are declared
// Actor::boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); boolBits at 0xE8 as in the merged unit bsscript/GameFunctions_360900.h (RE/A/Actor.h)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/actors/Actor_3308c0.h uses the same name
// Actor::Function688fb0: GUESS(low); the merged unit skyrim_shared/actors/Actor_688fb0.h uses the same name; it takes whether the actor's AI runs
// Actor::Function6a6050: GUESS(low); named as in the merged unit skyrim_shared/actors/Actor_681420.h
// Actor::kProcessMeBit: GUESS(low); the bit number of CommonLibSSE-NG's BOOL_BITS::kProcessMe
// TestBit, a_flags, a_bit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit bsscript/GameFunctions_360900.h declares the same helper
// ProcessLists, ProcessLists::runSchedules: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); runSchedules at 0x1E4 as in the merged unit skyrim/ai/ProcessLists_77edb0.h (RE/P/ProcessLists.h)
// ProcessLists::Function77edb0: GUESS(low); named as in the merged unit skyrim/ai/ProcessLists_77edb0.h; presumably toggles AI processing for all actors
// g_processLists219e570: GUESS(low); the process lists pointer, typed as in the merged units
// unknownLocationConstant1b5be28: GUESS(low); the name already used in the merged unit skyrim/ai/BGSAIWorldLocationInteriorCell_4497c0.h
// TESForm::unk08, TESObjectREFR::unk20, Actor::unkA0, ProcessLists::unk00, actor: GUESS(low)
// g_format1840958, g_format183dd98: GUESS(low); the formats for the state of all AI and of one actor
// g_string17f4100, g_string17f40fc: GUESS(low); the two state words printed, as named in the merged unit bsscript/ConsoleFunctions_36e660.h
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// The form base, polymorphic for the runtime cast.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A reference, reduced to its name.
class TESObjectREFR : public TESForm
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// An actor, reduced to its flag word and the two calls this command makes.
class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kProcessMeBit = 1;

    void Function688fb0(bool);   // compared callee: 0x688fb0
    void Function6a6050(float);  // compared callee: 0x6a6050

    std::uint8_t  unkA0[0x48];  // A0
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

// The process lists, reduced to the schedule flag and the toggle.
class ProcessLists
{
public:
    void Function77edb0();  // compared callee: 0x77edb0

    std::uint8_t unk00[0x1E4];  // 000
    bool         runSchedules;  // 1E4
};
static_assert(offsetof(ProcessLists, runSchedules) == 0x1E4, "ProcessLists::runSchedules offset");

extern ProcessLists*            g_processLists219e570;
extern const float              unknownLocationConstant1b5be28;
extern __declspec(thread) bool  Script_tls_0x600;
extern ConsoleLog*              g_31dfb70;
extern const char               g_format1840958[];
extern const char               g_format183dd98[];
extern const char               g_string17f4100[];
extern const char               g_string17f40fc[];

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
    static bool ToggleAI(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr);
};
