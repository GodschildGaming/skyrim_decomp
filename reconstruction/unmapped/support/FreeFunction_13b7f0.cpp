// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13b7f0 Function13b7f0
// Adapted bodies: none.
#include "FreeFunction_13b7f0.h"

// Copy the source string and append a period.
String13b7f0 Function13b7f0(const String13b7f0& source)
{
    String13b7f0 result;
    result.reserve13b7f0(source.length + 1);
    result.append13b7f0(source.capacity < 16 ? source.local : source.heap, source.length);
    result.push13b7f0('.');
    return result;
}
