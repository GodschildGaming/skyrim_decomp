// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1da8f0 GetScriptEventSourceHolder
// 0x173f650 holder
// CI hash: 0x173f650 ??__Fholder@?1??GetScriptEventSourceHolder@@YAPEAVScriptEventSourceHolder@@XZ@YAXXZ
// Adapted bodies: none
#include "ScriptEventSourceHolder_1da8f0.h"

// Returns the process-wide holder; the function-local static is built on the first call and
// destroyed at exit.
ScriptEventSourceHolder* GetScriptEventSourceHolder()
{
    static ScriptEventSourceHolder holder;
    return &holder;
}
