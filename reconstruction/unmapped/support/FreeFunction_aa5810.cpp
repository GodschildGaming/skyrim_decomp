// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa5810 Functionaa5810
// CI hash: 0xaa5810 ?Functionaa5810@@YAHPEADHPEBD0@Z
// Adapted bodies: none.
#include "FreeFunction_aa5810.h"

#include <cstdio>

// Formats an argument list into a buffer of a_count characters and returns the length, or a negative value
// when the text does not fit or an error occurs.
int Functionaa5810(char* a_buffer, int a_count, const char* a_format, std::va_list a_args)
{
    return _vsnprintf(a_buffer, a_count, a_format, a_args);
}
