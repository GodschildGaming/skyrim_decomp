// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/Obj2d6b20.cpp (0x2d6b20); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa956b0 ScanTexta956b0
// CI hash: 0xa956b0 ?ScanTexta956b0@@YAHPEBD0ZZ
// Adapted bodies: the compared body, from its twin 0x2d6b20 (reconstruction/unmapped/support/Obj2d6b20.cpp).
#include "FreeFunction_a956b0.h"

#include <cstdarg>
#include <cstdio>

// Reads values from a text as the format asks; returns how many were read.
int ScanTexta956b0(const char* a_text, const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int count = std::vsscanf(a_text, a_format, args);
    va_end(args);
    return count;
}
