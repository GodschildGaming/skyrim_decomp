// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15b91d0 Function15b91d0
// Adapted bodies: none.
#include "FreeFunction_15b91d0.h"

// Process a buffer to completion and publish the output length on success.
int Function15b91d0(void* output, unsigned* size, const void* input, unsigned length)
{
    Stream_15b91d0 stream;
    stream.input = input;
    stream.remaining = length;
    stream.output = output;
    stream.capacity = *size;
    stream.allocFn = nullptr;
    stream.release = nullptr;
    stream.context = nullptr;
    int status = Open_15b91d0(&stream, -1, Version_15b91d0, sizeof(stream));
    if (status)
        return status;

    status = Process_15b91d0(&stream, 4);
    if (status != 1) {
        Close_15b91d0(&stream);
        return status == 0 ? -5 : status;
    }
    *size = stream.written;
    return Close_15b91d0(&stream);
}
