// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15b9280 Function15b9280
// Adapted bodies: none.
#include "FreeFunction_15b9280.h"

// Process one buffer and publish its output length only on completion.
int Function15b9280(void* output, unsigned* length, const void* input, unsigned size, int level)
{
    Stream15b9280 stream;
    stream.input = input;
    stream.available = size;
    stream.output = output;
    stream.capacity = *length;
    stream.requestMemory = nullptr;
    stream.release = nullptr;
    stream.context = nullptr;
    int status = initialize_15b9280(&stream, level, version_15b9280, sizeof(stream));
    if (status != 0)
        return status;
    status = process_15b9280(&stream, 4);
    if (status != 1) {
        finish_15b9280(&stream);
        return status == 0 ? -5 : status;
    }
    *length = stream.written;
    return finish_15b9280(&stream);
}
