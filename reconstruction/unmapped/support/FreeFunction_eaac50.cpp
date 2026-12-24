// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaac50 Functioneaac50
// Adapted bodies: none.
#include "FreeFunction_eaac50.h"

// Switch to write mode and translate short writes into stream errors.
int Functioneaac50(Streameaac50* stream, const void* data, int count)
{
    if (stream->mode != 0 && stream->mode != 2)
        flusheaac50(stream->handle);
    stream->mode = 2;
    int written = static_cast<int>(writeeaac50(data, 1, count, stream->handle));
    if (written < count) {
        int error;
        if (*lastErroreaac50() == 2)
            error = 0x1001;
        else if (*lastErroreaac50() == 13 || *lastErroreaac50() == 1)
            error = 0x1002;
        else
            error = *lastErroreaac50() == 28 ? 0x1004 : 0x1003;
        stream->error = error;
    }
    return written;
}
