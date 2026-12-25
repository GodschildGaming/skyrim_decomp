// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1da980 ScriptEventSourceHolder::SendOpenCloseEvent
// Adapted bodies: none
#include "ScriptEventSourceHolder_1da980.h"

// Tells the listeners that a reference was opened or closed, and which reference did it.
void ScriptEventSourceHolder::SendOpenCloseEvent(const NiPointer<TESObjectREFR>& a_ref, const NiPointer<TESObjectREFR>& a_activeRef, bool a_isOpened)
{
    const TESOpenCloseEvent event{ a_ref, a_activeRef, a_isOpened };
    BSTEventSource<TESOpenCloseEvent>::SendEvent(&event);
}
