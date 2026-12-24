// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaaa30 Functioneaaa30
// Adapted bodies: none.
#include "FreeFunction_eaaa30.h"

// Switch to read mode and record a stream error on a short read.
int Functioneaaa30(Stream_eaaa30* stream, void* buffer, int size)
{
    if (stream->mode > 1)
        Flush_eaaa30(stream->file);
    stream->mode = 1;
    int count = static_cast<int>(Read_eaaa30(buffer, 1, size, stream->file));
    if (count < size) {
        int error;
        if (*Error_eaaa30() == 2)
            error = 0x1001;
        else if (*Error_eaaa30() == 13 || *Error_eaaa30() == 1)
            error = 0x1002;
        else
            error = *Error_eaaa30() == 28 ? 0x1004 : 0x1003;
        stream->error = error;
    }
    return count;
}
