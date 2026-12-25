// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1449c0 Function1449c0
// Adapted bodies: none
#include "FreeFunction_1449c0.h"

// Zero the first 12 bytes of entry a_index and forward initialization to FnInit1449c0.
void Function1449c0(Array1449c0* a_array, std::uint32_t a_index, std::uint32_t a_unused, void* a_value)
{
    (void)a_unused;
    Entry1449c0* entry = &a_array->data00[a_index];
    entry->ptr00 = nullptr;
    entry->val08 = 0U;
    FnInit1449c0(entry, a_value, 0U);
}
