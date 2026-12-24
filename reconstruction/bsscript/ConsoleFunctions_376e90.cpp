// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376e90 ConsoleFunctions::ShowFullQuestLog
// Adapted bodies: none
#include "ConsoleFunctions_376e90.h"

// Reads one quest (none by default) and collects the quest log entries for that quest. For each entry up to the
// first empty slot it prints a separator line, the owner quest name and the entry text cut to 0x103 characters.
// Returns false when the quest cannot be read, else true.
bool ConsoleFunctions::ShowFullQuestLog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest* questValue = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &questValue)) {
        return false;
    }
    BSSimpleList<TESQuestStageItem*> entries{nullptr, nullptr};
    Function3d0f00(&entries, questValue, false, false, false);
    BSSimpleList<TESQuestStageItem*>* node = &entries;
    do {
        TESQuestStageItem* const item = node->m_item;
        if (!item) {
            break;
        }
        TESQuest* const quest = item->owner;
        node = node->m_pkNext;
        char text[0x104] = {};
        strncpy_s(text, item->Function3e1cd0(quest), sizeof(text) - 1);
        g_31dfb70->Function90f1b0(g_format1841458);
        // The name component and the console log are read before the name query, in the order the compared code
        // reads them.
        const TESFullName& name = *item->owner;
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format17f74c0, name.GetFullName());
        g_31dfb70->Function90f1b0(g_format17f74c0, text);
    } while (node);
    return true;
}
