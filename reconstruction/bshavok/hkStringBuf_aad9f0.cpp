// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaad9f0 hkStringBuf_aad9f0::startsWith
// CI hash: 0xaad9f0 ?startsWith@hkStringBuf_aad9f0@@QEBAHPEBD@Z
// Adapted bodies: none.
#include "hkStringBuf_aad9f0.h"

// Returns 1 if the text begins with a_prefix, otherwise 0; an empty prefix gives 1.
std::int32_t hkStringBuf_aad9f0::startsWith(const char* a_prefix) const
{
    std::int32_t i = 0;
    for (; data[i] && a_prefix[i]; ++i) {
        if (data[i] != a_prefix[i]) {
            return 0;
        }
    }
    return a_prefix[i] == 0;
}
