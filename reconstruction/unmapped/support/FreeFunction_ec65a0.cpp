// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec65a0 Functionec65a0
// Adapted bodies: none
#include "FreeFunction_ec65a0.h"

// Joins the indexed directory and file name strings with a backslash into dst and returns dst.
char* Functionec65a0(const PathListEc65a0* list, char* dst, std::uint32_t index)
{
    const PathPairEc65a0& pair = list->pairs30[index];
    const char* src = pair.dir00;
    const char* name = pair.name08;
    char* out = dst;
    char ch = *src++;
    while (ch != '\0')
    {
        *out++ = ch;
        ch = *src++;
    }
    *out++ = '\\';
    do
    {
        ch = *name++;
        *out++ = ch;
    } while (ch != '\0');
    return dst;
}
