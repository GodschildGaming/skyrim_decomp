// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1adb0 Functionf1adb0
// Adapted bodies: none.
#include "FreeFunction_f1adb0.h"

// Hash four characters at a time, then finish at the string terminator.
std::uint32_t Functionf1adb0(const void*, const char* text, std::uint32_t length)
{
    std::uint32_t hash = 0;
    for (std::uint32_t i = 0; i < (length & ~3u); i += 4) {
        hash = hash * 33 + text[0];
        hash = hash * 33 + text[1];
        hash = hash * 33 + text[2];
        hash = hash * 33 + text[3];
        text += 4;
    }
    while (*text)
        hash = hash * 33 + *text++;
    return hash % 513;
}
