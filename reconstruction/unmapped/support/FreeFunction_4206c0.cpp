// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4206c0 Function4206c0
// Adapted bodies: none.
#include "FreeFunction_4206c0.h"

// Roll against a capped chance adjusted by the level difference.
bool Function4206c0(unsigned short level, unsigned short other)
{
    bool success = false;
    float floor = static_cast<float>(g_floor4206c0);
    float limit = level * g_ratio4206c0;
    float margin = (limit > floor ? limit : floor) - (level - other);
    float bonus = (margin > 0.0f ? margin : 0.0f) * g_scale4206c0;
    float chance = (bonus < g_cap4206c0 ? bonus : g_cap4206c0) + g_base4206c0;
    auto generator = Generator4206c0();
    if (chance >= generator->Draw4206c0(~0u) * g_unit4206c0)
        success = true;
    return success;
}
