// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x125bb80 Function125bb80
// Adapted bodies: none
#include "FreeFunction_125bb80.h"

// Dispatches a preset label pointer for a_kind to Function10d710.
void Function125bb80(std::int32_t a_kind, void* a_dst)
{
    switch (a_kind)
    {
    case 0:
        Function10d710(a_dst, g_val20d4df0, 0);
        return;
    case 1:
        Function10d710(a_dst, g_val20d4df8, 0);
        return;
    case 2:
        Function10d710(a_dst, g_val20d4e00, 0);
        return;
    default:
        Function10d710(a_dst, g_val20d4de8, 0);
        return;
    }
}
