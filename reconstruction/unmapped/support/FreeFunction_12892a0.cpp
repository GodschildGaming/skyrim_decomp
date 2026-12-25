// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12892a0 Function12892a0
// Adapted bodies: none.
#include "FreeFunction_12892a0.h"

// Release each payload and return the backing storage to the allocator.
void Function12892a0(Buffer_12892a0* buffer)
{
    if (buffer->first) {
        const auto end = buffer->last;
        for (auto item = buffer->first; item != end; ++item) {
            release_12892a0(item->payload);
        }
        std::allocator<Element_12892a0>().deallocate(buffer->first, buffer->limit - buffer->first);
        buffer->first = nullptr;
        buffer->last = nullptr;
        buffer->limit = nullptr;
    }
}
