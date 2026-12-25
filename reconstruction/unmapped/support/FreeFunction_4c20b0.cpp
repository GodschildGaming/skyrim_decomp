// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4c20b0 Function4c20b0

#include "FreeFunction_4c20b0.h"

// Under a write lock on g_rwLock_31ecc68, unregisters each entry in a_array, releases all element references, and frees the array storage.
void Function4c20b0(RefArray_4c20b0* a_array)
{
    // NOTE: original function does not check a_array for null.
    WriteLockGuard_4c20b0 guard(g_rwLock_31ecc68);

    for (std::uint32_t i = 0u; i < a_array->size10; ++i) {
        g_manager_219e5d0->Unregister_64e550((*a_array)[i]);
    }

    a_array->Clear();
}
