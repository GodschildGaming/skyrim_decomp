// Source exposure: mixed (the pinned image listing; through SkyrimVM_9d55a0.h, CrashLogger PDB names).
// Code origin: the form follows the twin 0x9d55a0 (reconstruction/bsscript/SkyrimVM_9d55a0.cpp), whose header has the log class; sizes and the format are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0e650 WriteScriptError_a0e650
// CI hash: 0xa0e650 ?WriteScriptError_a0e650@@YAXPEBD0PEAVScriptLog@@I@Z
// Adapted bodies: the compared body, from its twin 0x9d55a0 (reconstruction/bsscript/SkyrimVM_9d55a0.cpp).
#include "FreeFunction_a0e650.h"

// Cuts both texts to 79 characters, puts them into one line and writes it to the script log.
void WriteScriptError_a0e650(const char* a_first, const char* a_second, ScriptLog* a_log, std::uint32_t a_stackID)
{
    char first[80];
    strncpy_s(first, sizeof(first), a_first, sizeof(first) - 1);
    first[sizeof(first) - 1] = 0;

    char second[80];
    strncpy_s(second, sizeof(second), a_second, sizeof(second) - 1);
    second[sizeof(second) - 1] = 0;

    char line[256];
    FormatLogText(line, sizeof(line), g_errorFormat1994ed0, first, second);
    a_log->WriteLine(line, a_stackID, 2);
}
