// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa15f70 papyrus::Keyword::SendStoryEvent
// CI hash: 0xa15f70 ?SendStoryEvent@Keyword@papyrus@@SAXPEAVVM@@IPEAVBGSKeyword@@PEAVBGSLocation@@PEAVTESObjectREFR@@3HH@Z
// Adapted bodies: none.
#include "Keyword_a15f70.h"

// Script native: sends the keyword's story event without waiting for its result. When the story manager is not
// ready (guess: the flag of the object behind g_21a36e8 says so), it reports an error on the script stack instead.
void papyrus::Keyword::SendStoryEvent(VM* a_vm, std::uint32_t a_stackId, BGSKeyword* a_self, BGSLocation* a_location, TESObjectREFR* a_ref1, TESObjectREFR* a_ref2, std::int32_t a_value1, std::int32_t a_value2)
{
    if (g_21a36e8->unkA0) {
        const KeywordStoryEvent event(a_self, a_location, a_ref1, a_ref2, a_value1, a_value2);
        BGSStoryEventManager::GetSingleton()->AddEvent_Impl(g_keywordStoryEventIndex20b3a6c, &event);
    } else {
        a_vm->TraceStack(kText199a450, a_stackId, Severity::kError);
    }
}
