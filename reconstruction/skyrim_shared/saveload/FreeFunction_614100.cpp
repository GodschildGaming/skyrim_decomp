// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x614100 LogLoadGameError
// Adapted bodies: none
#include "FreeFunction_614100.h"

// Passes the format and its arguments to the save/load manager, presumably for its log; does nothing
// when there is no manager.
void LogLoadGameError(const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    if (gBGSSaveLoadGame) {
        gBGSSaveLoadGame->Function618180(a_format, args);
    }
    va_end(args);
}
