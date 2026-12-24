// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec0840 Functionec0840
// Adapted bodies: none.
#include "FreeFunction_ec0840.h"

// Submit an asynchronous transfer and mark the request pending on success.
int Functionec0840(Fileec0840* file, void* buffer, std::size_t length, std::size_t offset, Requestec0840* request)
{
    if (file->flags < 0) {
        request->overlap.low = static_cast<unsigned>(offset);
        request->overlap.high = static_cast<unsigned>(offset >> 32);
        request->overlap.event = request;
        request->thread = threadIdec0840();
        if (!submitec0840(file->handle, buffer, static_cast<unsigned>(length), &request->overlap, completedec0840))
            return translateec0840(lastErrorec0840());

        request->status = -1;
        return 0;
    }
    return 7;
}
