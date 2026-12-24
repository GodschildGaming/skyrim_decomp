// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x662c90 ScriptArchiveRegistered::ProcessEvent
// Adapted bodies: none
#include "ScriptArchiveRegistered_662c90.h"

// When the registered archive has the awaited name (compared without case), keeps a reference to it and passes it
// the setting value converted from megabytes to bytes (what the callee does with it is a guess). Always continues.
BSEventNotifyControl ScriptArchiveRegistered::ProcessEvent(const BSResource::ArchiveRegisteredEvent* a_event,
                                                           BSTEventSource<BSResource::ArchiveRegisteredEvent>*)
{
    if (_stricmp(a_event->archiveName, g_text1914330) == 0) {
        unk08 = a_event->archive;
        unk08.ptr->Functionec6660(static_cast<std::int64_t>(g_setting20b5888.GetFloat() * 1024.0f * 1024.0f));
    }
    return BSEventNotifyControl::kContinue;
}
