// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe11da0 Functione11da0
// CI hash: 0xe11da0 ?Functione11da0@@YAXPEAUBuffere11da0@@M@Z
// Adapted bodies: none.
#include "FreeFunction_e11da0.h"

// Calculate the new width and grow the sample buffer when needed.
void Functione11da0(Buffere11da0* buffer, float input)
{
    buffer->input = input;
    unsigned width = 2u * static_cast<unsigned>(roundValuee11da0(input));
    buffer->width = width;
    buffer->offset = 1u - width / 2;
    unsigned long long count = width * 256u;
    if (count > buffer->size) {
        if (count > buffer->capacity) {
            g_heape11da0->methods->release(g_heape11da0, buffer->data);
            buffer->capacity = count;
            short* data;
            if (count) {
                unsigned alignment = 2;
                data = g_heape11da0->methods->reserveSamples(g_heape11da0, count * 2, &alignment);
            } else {
                data = nullptr;
            }
            buffer->data = data;
        }
        buffer->size = count;
    }
}
