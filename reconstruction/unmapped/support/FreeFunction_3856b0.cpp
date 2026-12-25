// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3856b0 Function3856b0
// Adapted bodies: none
#include "FreeFunction_3856b0.h"

// Appends bytes from src into the 512-byte buffer, flushing when full, and returns the requested byte count.
std::uint32_t Function3856b0(Writer_3856b0* self, const std::uint8_t* src, std::uint32_t length)
{
    // NOTE: original dereferences self and src (when length != 0) without null checks,
    // and computes dst once from the initial bufPos without resetting dst after flushing.
    std::uint8_t* dst = &self->buffer[self->bufPos];
    std::uint32_t writtenTotal = 0;
    while (length != 0) {
        --length;
        if (self->bufPos == 0x200) {
            std::uint64_t written = 0;
            std::uint32_t status = FlushBuffer_ec0600(&self->streamState, self->buffer, self->bufPos, &written);
            self->streamState.flags = (self->streamState.flags & 0xA0000000u) | status;
            self->bufPos = 0;
        }
        *dst++ = *src++;
        ++self->bufPos;
        ++writtenTotal;
    }

    return writtenTotal;
}
