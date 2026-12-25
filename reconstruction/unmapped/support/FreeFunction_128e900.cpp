// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128e900 Function128e900
// Adapted bodies: none
#include "FreeFunction_128e900.h"

// Emits a level-5 diagnostic record when logging is enabled for g_cat128e900, and always returns false.
bool Function128e900(void* a_arg1, void* a_arg2, void* a_arg3, std::uint32_t a_arg4)
{
    if (!Function128c360(g_cat128e900, 5))
    {
        if (Function128c380() && Function128c340(g_cat128e900) <= 5)
        {
            Function128e770(5, g_fmt128e900, a_arg3, a_arg4, a_arg1, a_arg2);
        }
        if (Function128c1a0(5, g_cat128e900))
        {
            Function128e7b0(5, g_fmt128e900, a_arg3, a_arg4, a_arg1, a_arg2);
        }
    }
    return false;
}
