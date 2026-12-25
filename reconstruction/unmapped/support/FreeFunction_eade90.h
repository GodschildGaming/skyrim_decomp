// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneade90, StreamWriterEade90, WriteBytesFnEade90, g_writeBytesEade90, stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamWriterEade90 {
    std::uint8_t unk00[0x38];
    void* stream;
};
static_assert(offsetof(StreamWriterEade90, stream) == 0x38, "offset");

using WriteBytesFnEade90 = std::size_t (*)(const void* data, std::size_t elementSize, std::size_t count, void* stream);
extern WriteBytesFnEade90 g_writeBytesEade90;

std::size_t Functioneade90(StreamWriterEade90* writer, const void* data, std::uint32_t count);  // compared: 0xeade90
