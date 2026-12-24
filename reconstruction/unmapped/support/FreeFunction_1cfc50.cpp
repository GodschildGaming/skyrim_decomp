// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cfc50 Function1cfc50
// Adapted bodies: none.
#include "FreeFunction_1cfc50.h"

// Read available buffered data or delegate to the backing stream when buffering is disabled.
unsigned Function1cfc50(Stream_1cfc50* stream, void* output, unsigned count)
{
    if (g_buffered_1cfc50 && stream->buffered) {
        if (!stream->data || stream->position >= stream->size)
            return 0;
        const auto available = stream->size - stream->position;
        count = stream->position + count > stream->size ? available : count;
        Copy_1cfc50(output, count, stream->data + stream->position, count);
        stream->position += count;
        return count;
    }
    if (!stream->fallback)
        return 0;
    return Read_1cfc50(stream->fallback, output, count);
}
