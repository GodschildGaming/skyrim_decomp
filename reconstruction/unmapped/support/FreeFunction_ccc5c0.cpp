// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccc5c0 Functionccc5c0
// Adapted bodies: none.
#include "FreeFunction_ccc5c0.h"

// Check that the locked table contains a value with the requested ID.
bool Functionccc5c0(Table_ccc5c0* table, unsigned id)
{
    Guard_ccc5c0 guard(&g_lock_ccc5c0);
    auto value = lookup_ccc5c0(table, id);
    return value && value->id == id;
}
