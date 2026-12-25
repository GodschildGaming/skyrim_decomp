// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e59c0 Function6e59c0
// Adapted bodies: none
#include "FreeFunction_6e59c0.h"

// The unread parameter is presumably the data pointer every job callback receives.
// Calls the garbage collector and the function at 0xeec5f0, then signals its job event, all while the bit of this thread
// is set in the shared mask.
void Function6e59c0(void*)
{
    ThreadBitScope scope;
    g_garbageCollector219e5d0->Function64e8a0();
    Functioneec5f0();
    Functionec1d30(kCollectorDoneEvent);
}
