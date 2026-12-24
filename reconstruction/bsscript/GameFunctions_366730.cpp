// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x366730 GameFunctions::CreateEvent
// Adapted bodies: none
#include "GameFunctions_366730.h"

// Reads a keyword, a location, two references and two values and queues a keyword story event carrying them with the
// story event manager. Returns false when parsing fails, otherwise true.
bool GameFunctions::CreateEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    BGSKeyword*    keyword = nullptr;
    BGSLocation*   location = nullptr;
    TESObjectREFR* ref1 = nullptr;
    TESObjectREFR* ref2 = nullptr;
    std::int32_t   value1 = 0;
    std::int32_t   value2 = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &keyword, &location, &ref1, &ref2, &value1, &value2)) {
        return false;
    }
    const KeywordStoryEvent event(keyword, location, ref1, ref2, value1, value2);
    BGSStoryEventManager::GetSingleton()->AddEvent(event);
    return true;
}
