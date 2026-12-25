// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x429020 Function429020
// Adapted bodies: none
#include "FreeFunction_429020.h"

// Release and clear both global entries after resetting their associated state.
void Function429020()
{
// NOTE: original passes uninitialized stack slot to Lookup429020.
    std::uint64_t dummy;
    Lookup429020(g_idA429020, &dummy);
    Reset429020(g_ptrA429020, true);
    if (g_ptrA429020 != nullptr) {
        g_ptrA429020->Destroy(false);
        g_ptrA429020 = nullptr;
    }

    Lookup429020(g_idB429020, &dummy);
    void* arg = &g_ptrB429020->dataD0;
    void* slot = &g_ptrB429020->data1F8;
    for (int i = 0; i < 2; ++i) {
        ClearSlot429020(slot, &arg);
    }
    if (g_ptrB429020 != nullptr) {
        g_ptrB429020->Destroy(false);
        g_ptrB429020 = nullptr;
    }
}
