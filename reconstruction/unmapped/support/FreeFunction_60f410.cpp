// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60f410 Function60f410
// CI hash: 0x60f410 ?Function60f410@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_60f410.h"

// Reset the global state and destroy callbacks before freeing their storage.
void Function60f410()
{
    g_State60f410 = 0;
    g_Active60f410 = false;
    g_Pending60f410 = false;
    g_Index60f410 = -1;

    auto* entry = g_Array60f410.entries;
    if (entry) {
        if (const unsigned size = g_Size60f410) {
            unsigned long long count = size;
            do {
                if (entry->callback) {
                    entry->callback->Destroy60f410(static_cast<void*>(entry->callback) != entry);
                    entry->callback = nullptr;
                }
                ++entry;
            } while (--count);
        }
        FreeStorage60f410(&g_Array60f410);
        g_Size60f410 = 0;
    }
}
