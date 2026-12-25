// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x646bf0 Function646bf0
// Adapted bodies: none
#include "FreeFunction_646bf0.h"

// Returns the English ordinal suffix string pointer for a_value.
const char* Function646bf0(void* a_unused, std::int8_t a_value)
{
    (void)a_unused;
    switch (a_value % 10) {
    case 1:
        return (a_value % 100 == 11) ? g_th646bf0 : g_st646bf0;
    case 2:
        return (a_value % 100 == 12) ? g_th646bf0 : g_nd646bf0;
    case 3:
        return (a_value % 100 == 13) ? g_th646bf0 : g_rd646bf0;
    default:
        return g_th646bf0;
    }
}
