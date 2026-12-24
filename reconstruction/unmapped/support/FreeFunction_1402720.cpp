// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1402720 Function1402720
// Adapted bodies: none.
#include "FreeFunction_1402720.h"

static inline void Release1402720(Item1402720* old)
{
    if (g_allocate1402720 && g_release1402720)
        g_release1402720(old);
}

static inline void DestroyRange1402720(Item1402720* item, Item1402720* end)
{
    if (item != end) {
        do {
            if (item)
                Destroy1402720(item, 0);
        } while (++item != end);
    }
}

// Destroy the old elements and adopt the replacement storage.
void Function1402720(Buffer1402720* buffer, Item1402720* storage, std::size_t size, std::size_t capacity)
{
    auto storageToFree = buffer->first;
    if (storageToFree) {
        if (storageToFree != buffer->last) {
            DestroyRange1402720(storageToFree, buffer->last);
            storageToFree = buffer->first;
        }
        Release1402720(storageToFree);
    }
    buffer->first = storage;
    buffer->last = storage + size;
    buffer->limit = storage + capacity;
}
