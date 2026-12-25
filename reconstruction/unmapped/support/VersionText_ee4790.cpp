// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee4790 VersionText_ee4790::Parse
// CI hash: 0xee4790 ?Parse@VersionText_ee4790@@SAIPEBD@Z
// Adapted bodies: none.
#include "VersionText_ee4790.h"

#include <stdlib.h>
#include <string.h>

// Turns a version such as 1.2.3.4 into one number with eight bits for each part, the first part highest.
std::uint32_t VersionText_ee4790::Parse(const char* a_text)
{
    char buffer[kMaxLength];
    strcpy_s(buffer, a_text);
    char* context;
    int shift = kFirstShift;
    std::uint32_t version = 0;
    char* part = strtok_s(buffer, g_separator17f5da0, &context);
    while (part) {
        version |= atoi(part) << shift;
        shift -= kBitsPerPart;
        part = strtok_s(nullptr, g_separator17f5da0, &context);
    }
    return version;
}
