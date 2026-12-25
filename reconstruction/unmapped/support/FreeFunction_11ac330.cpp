// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ac330 Function11ac330
// Adapted bodies: none.
#include "FreeFunction_11ac330.h"

// Write the empty record and its big-endian checksum, then mark the stream complete.
void Function11ac330(Stream_11ac330* stream)
{
    if (stream) {
        unsigned char bytes[4] = {};
        Write_11ac330(stream, bytes, 4);
        Write_11ac330(stream, marker_11ac330, 4);
        Reset_11ac330(stream);
        Update_11ac330(stream, marker_11ac330, 4);
        unsigned value = stream->checksum;
        bytes[0] = static_cast<unsigned char>(value >> 24);
        bytes[1] = static_cast<unsigned char>(value >> 16);
        bytes[2] = static_cast<unsigned char>(value >> 8);
        bytes[3] = static_cast<unsigned char>(value);
        Write_11ac330(stream, bytes, 4);
    }
// BUG: The completion flag is set even for a null stream.
    stream->flags |= 0x10;
}
