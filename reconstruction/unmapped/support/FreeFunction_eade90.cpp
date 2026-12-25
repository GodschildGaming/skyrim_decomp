// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeade90 Functioneade90
// Adapted bodies: none
#include "FreeFunction_eade90.h"

// Forwards a single-byte-element write of count bytes to the writer's underlying stream callback.
std::size_t Functioneade90(StreamWriterEade90* writer, const void* data, std::uint32_t count)
{
    return g_writeBytesEade90(data, 1, count, writer->stream);
}
