// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3748f0 ConsoleFunctions::SetQuestAliases
// Adapted bodies: none
#include "ConsoleFunctions_3748f0.h"

// Reads a quest and, when there is one, runs the quest call that presumably fills its aliases, then prints the
// quest's editor ID with whether that call succeeded. Returns false when the quest cannot be read, else true.
bool ConsoleFunctions::SetQuestAliases(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                       std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest* quest = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest)) {
        return false;
    }
    if (quest) {
        const bool        filled = quest->Function3d3d10(nullptr, nullptr, nullptr);
        ConsoleLog* const log = g_31dfb70;
        const char* const outcome = filled ? g_string1840570 : g_string184057c;
        log->Function90f1b0(g_format1840588, quest->GetFormEditorID(), outcome);
    }
    return true;
}
