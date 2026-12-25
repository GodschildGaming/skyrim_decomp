// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d7230 Function13d7230
// Adapted bodies: none.
#include "FreeFunction_13d7230.h"
#include <cstring>

// Fill a bounded byte range and report an invalid starting offset.
void Function13d7230(Buffer13d7230* buffer, std::size_t offset, char value, std::size_t count)
{
    if (offset >= buffer->length13d7230) {
        if (!suppressed13d7230(channel13d7230, 3)) {
            if (enabled13d7230() && threshold13d7230(channel13d7230) <= 3)
                logError13d7230(3, format13d7230, message13d7230);
            if (shouldReport13d7230(3, channel13d7230))
                report13d7230(3, format13d7230, message13d7230);
        }
        return;
    }
// NOTE: The allocation extends the trailing array to the buffer length.
// BUG: An overflowing sum can bypass the length check.
    if (offset + count >= buffer->length13d7230)
        count = buffer->length13d7230 - offset;
    std::memset(buffer->bytes13d7230 + offset, value, count);
}
