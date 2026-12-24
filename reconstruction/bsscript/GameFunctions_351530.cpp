// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x351530 GameFunctions::RemoveSpell
// Adapted bodies: none
#include "GameFunctions_351530.h"

// Reads a spell and, when the calling reference is an actor, removes the spell from it. When that succeeds it sets the
// result to 1 and prints the spell name and the reference name; otherwise it prints another message with the same
// names. The messages are printed outside console mode too. Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    SpellItem* spell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &spell)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const subject = dynamic_cast<Actor*>(a_thisObj);
        if (subject) {
            // NOTE: original reads the spell name without a null check
            if (subject->RemoveSpell(spell)) {
                a_result = 1.0;
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e048, spell->GetFullName(), subject->GetReferenceName());
            } else {
                ConsoleLog* const log = g_31dfb70;
                log->Function90f1b0(g_format183e068, spell->GetFullName(), subject->GetReferenceName());
            }
        }
    }
    return true;
}
