// 0x10002a0 Function10002a0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_10002a0.h"

// Frees obj->text10 via the global pool, resets it to null, and if text is non-null allocates and copies text into a new pool buffer.
// NOTE: original function does not check obj for null.
void Function10002a0(Obj_10002a0* obj, const char* text)
{
    ReleaseBuffer_10002a0(obj->text10);
    obj->text10 = nullptr;

    if (text != nullptr) {
        std::size_t allocSize = std::strlen(text) + 1u;
        if (g_poolState_10002a0 != 2u) {
            InitPool_10002a0(g_pool_10002a0, &g_poolState_10002a0);
        }
        char* copy = AllocFromPool_10002a0(g_pool_10002a0, allocSize, 0u, 0u);
        obj->text10 = copy;
        if (copy != nullptr) {
            strcpy_s(copy, allocSize, text);
        }
    }
}
