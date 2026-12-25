// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab35f0 Functionab35f0
// CI hash: 0xab35f0 ?Functionab35f0@@YAHPEAD_KPEBDZZ
// Adapted bodies: none.
#include "FreeFunction_ab35f0.h"

#include <cstdio>

// Formats its arguments into a buffer of a_count characters and returns the length, or a negative value
// when the text does not fit or an error occurs.
int Functionab35f0(char* a_buffer, std::size_t a_count, const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = _vsnprintf(a_buffer, a_count, a_format, args);
    va_end(args);
    return result;
}
