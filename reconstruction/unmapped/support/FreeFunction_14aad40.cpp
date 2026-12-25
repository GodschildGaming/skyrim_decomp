// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14aad40 Function14aad40
// Adapted bodies: none.
#include "FreeFunction_14aad40.h"

// Terminate a successful read and advance the buffer, clearing the result on failure.
bool Function14aad40(Buffer14aad40* buffer, Reader14aad40* reader, unsigned length, Result14aad40* result)
{
    bool success = reader->methods->read(reader, length, buffer->cursor) == 0;
    if (success) {
        buffer->cursor[length] = 0;
        result->text = buffer->cursor;
        SetOwner14aad40(&result->owner, GetOwner14aad40());
        buffer->cursor += length + 1;
    } else {
        result->text = nullptr;
        SetOwner14aad40(&result->owner, GetOwner14aad40());
    }
    return success;
}
