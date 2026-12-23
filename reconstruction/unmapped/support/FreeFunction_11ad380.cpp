// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ad380 Function11ad380
// CI hash: 0x11ad380 ?Function11ad380@@YAXPEAX0I@Z
// Adapted bodies: none.
#include "FreeFunction_11ad380.h"

// Send a big-endian key and exchange four bytes with the stream.
void Function11ad380(void* stream, void* data, unsigned key)
{
    if (!stream)
        return;

    unsigned char bytes[4] = {
        static_cast<unsigned char>(key >> 24),
        static_cast<unsigned char>(key >> 16),
        static_cast<unsigned char>(key >> 8),
        static_cast<unsigned char>(key)
    };
    Write_11ad380(stream, bytes, 4);
    Write_11ad380(stream, data, 4);
    Finish_11ad380(stream);
    Read_11ad380(stream, data, 4);
}
