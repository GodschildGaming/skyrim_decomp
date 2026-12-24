// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe683c0 Functione683c0
// Adapted bodies: none.
#include <cstring>
#include "FreeFunction_e683c0.h"

// Resize the payload when needed and copy it into inline or allocated storage.
void Functione683c0(Buffer_e683c0* buffer, unsigned char kind, const void* source, unsigned length, void* context)
{
    buffer->context = context;
    buffer->kind = kind;
    if (length != buffer->length) {
        if (buffer->length > 14)
            pool_e683c0->methods->release(pool_e683c0, buffer->storage.external.heap);
        if (length > 14)
            buffer->storage.external.heap = pool_e683c0->methods->request_e683c0(pool_e683c0, buffer, length, 0);
        buffer->length = static_cast<unsigned char>(length);
    }
    if (length <= 14)
        std::memcpy(buffer->storage.local, source, length);
    else
        std::memcpy(buffer->storage.external.heap, source, length);
}
