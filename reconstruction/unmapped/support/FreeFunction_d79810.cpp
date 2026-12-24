// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd79810 Functiond79810
// Adapted bodies: none.
#include "FreeFunction_d79810.h"

// Read a length byte and clear the output when the length is zero.
bool Functiond79810(Stream_d79810* stream, void* output)
{
    stream->pending_d79810 = false;
    if (static_cast<int>(stream->limit_d79810 - stream->cursor_d79810) < 1) {
        Ensure_d79810(stream, 1);
    }
    const unsigned char length = stream->buffer_d79810[stream->cursor_d79810++];
    if (!length) {
        Clear_d79810(output);
        return false;
    }

    Adapter_d79810 adapter{ g_operations_d79810, stream };
    Decode_d79810(output, &adapter, length);
    return true;
}
