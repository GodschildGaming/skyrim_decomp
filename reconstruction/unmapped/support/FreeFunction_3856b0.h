// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3856b0, StreamState_3856b0, Writer_3856b0, FlushBuffer_ec0600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamState_3856b0 {
    std::uint32_t flags;
    std::uint8_t unk04[0x0C];
};
static_assert(sizeof(StreamState_3856b0) == 0x10, "StreamState_3856b0 size mismatch");
static_assert(offsetof(StreamState_3856b0, flags) == 0x00, "StreamState_3856b0::flags offset mismatch");

struct Writer_3856b0 {
    std::uint8_t unk00[0x20];
    std::uint8_t buffer[0x200];
    StreamState_3856b0 streamState;
    std::uint32_t bufPos;
};
static_assert(offsetof(Writer_3856b0, buffer) == 0x20, "Writer_3856b0::buffer offset mismatch");
static_assert(offsetof(Writer_3856b0, streamState) == 0x220, "Writer_3856b0::streamState offset mismatch");
static_assert(offsetof(Writer_3856b0, bufPos) == 0x230, "Writer_3856b0::bufPos offset mismatch");

std::uint32_t FlushBuffer_ec0600(
    StreamState_3856b0* state,
    const std::uint8_t* data,
    std::uint32_t count,
    std::uint64_t* outWritten);
std::uint32_t Function3856b0(Writer_3856b0* self, const std::uint8_t* src, std::uint32_t length);
