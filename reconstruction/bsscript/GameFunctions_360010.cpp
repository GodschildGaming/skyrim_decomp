// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360010 GameFunctions::AddPerk
// Adapted bodies: none
#include "GameFunctions_360010.h"

// Reads a perk and, when it is set and the calling reference is an actor, adds the perk to the actor at rank 0. In
// console mode, when the actor then reports the perk (a nonzero rank), it prints the perk name, the reference name and
// that rank. Returns false when parsing fails, otherwise true.
bool GameFunctions::AddPerk(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr)
{
    BGSPerk* perk = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &perk)) {
        return false;
    }
    Actor* const subject = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (perk && subject) {
        subject->AddPerk(perk, 0);
        const std::uint8_t rank = subject->Function69f920(perk);
        if (Script_tls_0x600 && rank) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format183e958, perk->GetFullName(), subject->GetReferenceName(), rank);
        }
    }
    return true;
}
