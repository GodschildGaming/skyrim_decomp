// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the lookup follows the merged Obj43aea0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x43af20 Obj43af20::FindNameIndex
// Adapted bodies: FindNameIndex, after unmapped/support/Obj43aea0.cpp
#include "Obj43af20_43af20.h"

// Looks a_name up in the one-entry name table, but with the comparison inverted: returns 0 when the name differs from
// the entry, and -1 when it is equal, when a_name is null or when the entry is null.
std::int32_t Obj43af20::FindNameIndex(const char* a_name)
{
    std::int32_t result = -1;
    if (a_name) {
        for (std::uint32_t i = 0; i < 1 && result == -1; ++i) {
            // BUG: original accepts the entry when the names differ; the lookups in the neighbouring tables accept equal names.
            if (g_names43af20[i] && _stricmp(g_names43af20[i], a_name) != 0) {
                result = static_cast<std::int32_t>(i);
            }
        }
    }
    return result;
}
