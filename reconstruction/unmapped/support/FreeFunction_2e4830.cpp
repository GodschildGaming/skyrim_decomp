// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e4830 Function2e4830
// Adapted bodies: none
#include "FreeFunction_2e4830.h"

// Sets or clears bit 8 of flags10 when info40->type1A equals 0x1D.
void Function2e4830(Obj_2e4830* a_obj, bool a_enable)
{
    if (a_obj->info40->type1A == 0x1Du)
    {
        std::uint32_t flags = a_obj->flags10;
        std::uint32_t clearFlags = flags & ~0x100u;
        std::uint32_t setFlags = flags | 0x100u;
        a_obj->flags10 = !a_enable ? clearFlags : setFlags;
    }
}
