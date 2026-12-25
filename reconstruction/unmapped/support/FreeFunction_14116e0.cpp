// 0x14116e0 Function14116e0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_14116e0.h"

// Populates entry by sequentially reading four named fields using two initialized context records, returning true if all four reads succeed.
bool Function14116e0(void* arg1, Entry_14116e0* entry, void* arg3, void* arg4)
{
    Context_14116e0 primaryCtx{g_section_14116e0, arg1, arg3, arg4};
    Context_14116e0 detailCtx{g_section_14116e0, arg1, arg3, arg4};

    if (!ReadField0_14116e0(&primaryCtx, g_key0_14116e0, entry, nullptr, false)) {
        return false;
    }
    if (!ReadField1_14116e0(&primaryCtx, g_key1_14116e0, entry->field820, nullptr, false)) {
        return false;
    }
    if (!ReadField2_14116e0(&primaryCtx, g_key2_14116e0, entry->field860, nullptr, false)) {
        return false;
    }
    if (!ReadField3_14116e0(&detailCtx, g_key3_14116e0, &Callback_14116e0, entry)) {
        return false;
    }
    return true;
}
