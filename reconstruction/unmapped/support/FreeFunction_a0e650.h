// Source exposure: mixed (the pinned image listing; through SkyrimVM_9d55a0.h, CrashLogger PDB names).
// Code origin: the form follows the twin 0x9d55a0 (reconstruction/bsscript/SkyrimVM_9d55a0.cpp), whose header has the log class; sizes and the format are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// WriteScriptError_a0e650, g_errorFormat1994ed0, a_first, a_second, a_log, a_stackID: GUESS(low)
#pragma once

#include "../../bsscript/SkyrimVM_9d55a0.h"

extern const char g_errorFormat1994ed0[];  // 0x1994ed0, a format with two texts

void WriteScriptError_a0e650(const char* a_first, const char* a_second, ScriptLog* a_log, std::uint32_t a_stackID);  // compared: 0xa0e650
