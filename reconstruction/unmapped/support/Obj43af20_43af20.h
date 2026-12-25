// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the lookup follows the merged Obj43aea0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Obj43af20, g_names43af20, FindNameIndex, a_name, i, result: GUESS(low) STANDIN; the table at 0x20b0828 has one entry
#pragma once

#include <cstdint>
#include <cstring>

extern const char* g_names43af20[1];

class Obj43af20
{
public:
    static std::int32_t FindNameIndex(const char* a_name);  // compared: 0x43af20
};
