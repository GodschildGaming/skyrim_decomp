// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfc6f0 Functioncfc6f0
// Adapted bodies: none.
#include "FreeFunction_cfc6f0.h"

// Copy text into a terminated shared buffer or retain the shared empty buffer.
Buffer_cfc6f0** Functioncfc6f0(Buffer_cfc6f0** output, const Text_cfc6f0* input)
{
    const char* text = input->data ? input->data : g_blank_cfc6f0;
    auto length = input->size;
    Buffer_cfc6f0* buffer;
    if (!length) {
// Retain the shared empty buffer atomically.
        _InterlockedExchangeAdd(&g_empty_cfc6f0.refs, 1);
        buffer = &g_empty_cfc6f0;
    } else {
        buffer = g_heap_cfc6f0->table->reserveBuffer(g_heap_cfc6f0, length + sizeof(Buffer_cfc6f0), 0);
        buffer->data[length] = 0;
        buffer->refs = 1;
        buffer->size = length;
    }
    Copy_cfc6f0(buffer->data, text, length);
    *output = buffer;
    return output;
}
