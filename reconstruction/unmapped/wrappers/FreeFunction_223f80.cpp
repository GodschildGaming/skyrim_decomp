// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x223f80 Function223f80
// CI hash: 0x223f80 ?Function223f80@@YAHPEAUTable223f80@@I_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_223f80.h"

// Looks a value up and returns -1 when it is not found.
std::int32_t Function223f80(Table223f80* a_table, std::uint32_t a_key, bool a_flag)
{
    std::int32_t result = 0;
    return Lookup223f80(a_table, a_key, &result, a_flag) ? result : -1;
}
