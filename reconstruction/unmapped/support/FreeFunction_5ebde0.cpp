// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ebde0 Function5ebde0
// CI hash: 0x5ebde0 ?Function5ebde0@@YAPEAPEAPEAXPEAUBuffer5ebde0@@PEAPEAPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_5ebde0.h"

// Return the end of the active storage or a null iterator for an empty buffer.
void*** Function5ebde0(Buffer5ebde0* buffer, void*** result)
{
    if (!buffer->count) {
        *result = nullptr;
        return result;
    }
    void** data = buffer->mode < 0 ? buffer->local : buffer->heap;
    *result = data + buffer->count;
    return result;
}
