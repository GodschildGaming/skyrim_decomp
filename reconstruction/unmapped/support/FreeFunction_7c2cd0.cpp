// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c2cd0 Function7c2cd0
// Adapted bodies: none.
#include "FreeFunction_7c2cd0.h"

// Resize the buffer and initialize new entries when growing.
bool Function7c2cd0(Buffer_7c2cd0* buffer, unsigned count)
{
    bool success = true;
    if (count == 0) {
        if (buffer->data)
            remove_7c2cd0(buffer, 0, buffer->count);
    } else if (count == buffer->count) {
        success = true;
    } else if (count > buffer->capacity) {
        if (buffer->capacity == 0)
            success = allocate_7c2cd0(buffer, count, 64);
        else
            success = grow_7c2cd0(buffer, count, buffer->count, 0, 0, 64);
        if (success)
            initialize_7c2cd0(buffer, buffer->count, count - buffer->count);
    } else if (count < buffer->count) {
        remove_7c2cd0(buffer, count, buffer->count - count);
    } else {
        initialize_7c2cd0(buffer, buffer->count, count - buffer->count);
    }
    if (success)
        buffer->count = count;
    return success;
}
