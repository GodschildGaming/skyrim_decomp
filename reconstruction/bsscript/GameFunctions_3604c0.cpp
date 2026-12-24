// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3604c0 GameFunctions::RemoveNote
// Adapted bodies: none
#include "GameFunctions_3604c0.h"

// Reads a note and, when one was given, passes it to the player callee at 0x7575a0. In console mode the note name is
// printed. Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    BGSNote* note = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &note)) {
        return false;
    }
    if (note) {
        g_player3230778->Function7575a0(note);
    }
    if (Script_tls_0x600) {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format183e980, note->GetFullName());  // BUG: original reads the note name even when no note was given
    }
    return true;
}
