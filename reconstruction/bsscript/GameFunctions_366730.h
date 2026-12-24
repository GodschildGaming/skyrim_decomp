// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::CreateEvent: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BGSKeyword, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/papyrus/Keyword_a16010.h
// BGSStoryEventManager::AddEvent, a_event, a_index: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template wrapper and parameter names of RE/B/BGSStoryEventManager.h
// KeywordStoryEvent, KeywordStoryEvent::GetIndex, KeywordStoryEvent::unk00, g_keywordStoryEventIndex20b3a6c, a_keyword, a_location, a_ref1, a_ref2, a_value1, a_value2: STANDIN GUESS(low); declared as in the merged unit skyrim/papyrus/Keyword_a16010.h
// keyword, location, ref1, ref2, value1, value2, event: GUESS(low)
// Community source: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (the template wrapper over AddEvent_Impl; MIT, licence notice as in the SPDX line above)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class BGSKeyword;
class BGSLocation;

// The story event a keyword sends from script.
class KeywordStoryEvent
{
public:
    // Records the keyword, location, references and values the event carries.
    KeywordStoryEvent(BGSKeyword* a_keyword, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2,
                      std::int32_t a_value1, std::int32_t a_value2);  // compared callee: 0x5303c0

    // The index the story manager knows this event type by.
    static std::uint32_t GetIndex();

    std::uint8_t unk00[0x20];  // 00
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // compared callee: 0x36dc90

    // Queues an event with the story manager and returns its event id.
    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // compared callee: 0x5339b0
};

extern std::uint32_t g_keywordStoryEventIndex20b3a6c;

// Reads the registered index of the keyword story event type.
inline std::uint32_t KeywordStoryEvent::GetIndex()
{
    return g_keywordStoryEventIndex20b3a6c;
}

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
    static bool CreateEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr);
};
