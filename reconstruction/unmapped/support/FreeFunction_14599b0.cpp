// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14599b0 Function14599b0
// Adapted bodies: none.
#include "FreeFunction_14599b0.h"

// Destroy the old elements and adopt the replacement storage.
void Function14599b0(Buffer_14599b0* buffer, Element_14599b0* data, std::size_t size, std::size_t capacity)
{
    auto storage = buffer->first;
    if (storage) {
        auto end = buffer->last;
        if (storage != end) {
            do {
                if (storage) {
                    destroy_14599b0(storage);
                }
            } while (++storage != end);
            storage = buffer->first;
        }
        if (g_enabled_14599b0 && g_free_14599b0) {
            g_free_14599b0(storage);
        }
    }
    buffer->first = data;
    buffer->last = data + size;
    buffer->limit = data + capacity;
}
