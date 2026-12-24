// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; no engine or middleware source was used
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd2b910 GASEnvironment_d2b910::LogScriptError
// CI hash: 0xd2b910 ?LogScriptError@GASEnvironment_d2b910@@QEAAXPEBDZZ
// Adapted bodies: none
#include "GASEnvironment_d2b910.h"

// Logs a script error with printf-style arguments: to the script log, or to the target's log when there is no script log.
void GASEnvironment_d2b910::LogScriptError(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    if (scriptLog) {
        scriptLog->LogMessageVarg(kScriptError, a_format, arguments);
    } else if (GetGFxLog()) {
        GetGFxLog()->LogMessageVarg(kScriptError, a_format, arguments);
    }
    va_end(arguments);
}
