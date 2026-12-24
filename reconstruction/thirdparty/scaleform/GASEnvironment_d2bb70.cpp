// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: from this change's unit for 0xd2b910 (GASEnvironment_d2b910); only the message type differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd2bb70 GASEnvironment_d2bb70::LogScriptMessage
// CI hash: 0xd2bb70 ?LogScriptMessage@GASEnvironment_d2bb70@@QEAAXPEBDZZ
// Adapted bodies: the compared body, from its twin 0xd2b910 (thirdparty/scaleform/GASEnvironment_d2b910.cpp)
#include "GASEnvironment_d2bb70.h"

// Logs a script message with printf-style arguments: to the script log, or to the target's log when there is no script log.
void GASEnvironment_d2bb70::LogScriptMessage(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    if (scriptLog) {
        scriptLog->LogMessageVarg(kScriptMessage, a_format, arguments);
    } else if (GetGFxLog()) {
        GetGFxLog()->LogMessageVarg(kScriptMessage, a_format, arguments);
    }
    va_end(arguments);
}
