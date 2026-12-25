// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa5880 Functionaa5880
// CI hash: 0xaa5880 ?Functionaa5880@@YAHPEADPEBDZZ
// Adapted bodies: none.
#include "FreeFunction_aa5880.h"

#include <cstdio>

// Formats its arguments into a buffer of unknown size and returns the length, or -1 on an error.
int Functionaa5880(char* a_buffer, const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = std::vsprintf(a_buffer, a_format, args);
    va_end(args);
    return result;
}
