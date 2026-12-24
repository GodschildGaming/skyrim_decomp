// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaa4e0 Functioneaa4e0
// CI hash: 0xeaa4e0 ?Functioneaa4e0@@YAIPEAUStream_eaa4e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_eaa4e0.h"

// Return the remaining byte count and record any query error.
unsigned Functioneaa4e0(Stream_eaa4e0* stream)
{
    const auto start = stream->position();
    const auto end = stream->length();
    if (start != -1 && end != -1) {
        stream->error = 0;
        return static_cast<unsigned>(end - start);
    }

    if (*StreamError_eaa4e0() == 2)
        stream->error = 0x1001;
    else if (*StreamError_eaa4e0() == 13 || *StreamError_eaa4e0() == 1)
        stream->error = 0x1002;
    else
        stream->error = *StreamError_eaa4e0() == 28 ? 0x1004 : 0x1003;
    return 0;
}
