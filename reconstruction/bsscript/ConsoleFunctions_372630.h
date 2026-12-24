// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleDetectionStats: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, PlayerCharacter, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); PlayerCharacter derives from TESObjectREFR through Actor (RE/P/PlayerCharacter.h); only the members the compared code uses are declared
// TESObjectREFR::_refCount, TESObjectREFR::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference count of the BSHandleRefObject base at 0x20, so at 0x28, and its count mask (RE/N/NiRefObject.h, RE/B/BSHandleRefObject.h)
// ProcessLists::showDetectionStats, ProcessLists::statdetect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); showDetectionStats at 0x02 and statdetect at 0x04 (RE/P/ProcessLists.h)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of ProcessLists::statdetect (RE/B/BSPointerHandle.h), reduced to its handle value
// ActorHandle::handle: GUESS(low); as the merged unit skyrim_shared/refs/BSPointerHandleLookup.h names the handle value
// HandleOf: GUESS(low); builds the handle and returns it by value, the form the compared code needs
// g_processLists219e570: GUESS(low); the process lists pointer, as named in the merged unit bsscript/ConsoleFunctions_370d70.h
// g_player3230778: GUESS(low); the player pointer, as the merged units declare it
// g_invalidHandle219e55c: GUESS(low); the shared empty handle value, as the merged unit bsscript/GameFunctions_356ff0.h declares it
// CreateRefHandle17e4b0, a_outHandle, a_ref: GUESS(low); spelled as in the merged unit skyrim_shared/actors/Actor_67e0c0.h; presumably fills the handle of the reference
// g_format1840628: GUESS(low); the message that reports the new state
// g_string17f40fc, g_string17f4100: GUESS(low); the two state words printed, as named in the merged unit bsscript/ConsoleFunctions_36e660.h
// TESObjectREFR::unk08, ProcessLists::unk00, target, handle: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~TESObjectREFR();  // 00

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t _refCount;    // 28
};
static_assert(offsetof(TESObjectREFR, _refCount) == 0x28, "TESObjectREFR::_refCount offset");

class PlayerCharacter : public TESObjectREFR
{
};

class ActorHandle
{
public:
    std::uint32_t handle;  // 00
};

class ProcessLists
{
public:
    std::uint8_t  unk00[0x2];          // 00
    bool          showDetectionStats;  // 02
    ActorHandle   statdetect;          // 04
};
static_assert(offsetof(ProcessLists, showDetectionStats) == 0x2, "ProcessLists::showDetectionStats offset");
static_assert(offsetof(ProcessLists, statdetect) == 0x4, "ProcessLists::statdetect offset");

extern ProcessLists*              g_processLists219e570;
extern PlayerCharacter*           g_player3230778;
extern const std::uint32_t        g_invalidHandle219e55c;
extern __declspec(thread) bool    Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                 g_format1840628[];
extern const char                 g_string17f40fc[];
extern const char                 g_string17f4100[];

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // compared callee: 0x17e4b0

// Returns the handle of a reference; a reference with a zero reference count gets the empty handle.
inline ActorHandle HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & TESObjectREFR::kRefCountMask) == 0) {
        return ActorHandle{g_invalidHandle219e55c};
    }
    ActorHandle handle;
    CreateRefHandle17e4b0(&handle.handle, a_ref);
    return handle;
}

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
    static bool ToggleDetectionStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr);
};
