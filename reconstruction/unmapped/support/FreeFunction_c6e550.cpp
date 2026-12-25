// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6e550 FindNamec6e550
// CI hash: 0xc6e550 ?FindNamec6e550@@YAHPEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "FreeFunction_c6e550.h"

// Returns the place of the name in the table, or -1 when it is not there.
int FindNamec6e550(const char* a_name)
{
    for (int i = 0; i < kNumNamesc6e550; ++i) {
        if (hkString::strCmp(a_name, g_names1a18ec0[i]) == 0) {
            return i;
        }
    }
    return -1;
}
