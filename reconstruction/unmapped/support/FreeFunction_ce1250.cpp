// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce1250 Functionce1250
// Adapted bodies: none.
#include "FreeFunction_ce1250.h"

// Allocate at least four elements and record capacity on success.
bool Functionce1250(Bufferce1250* buffer, unsigned char alignment, unsigned count, unsigned stride)
{
    const unsigned capacity = count > 4 ? count : 4;
    if (statece1250 != 2)
        initializece1250(&managerce1250, &statece1250);

    buffer->data = allocatece1250(&managerce1250, capacity * stride, alignment, true);
    if (buffer->data)
        buffer->capacity = capacity;
    return buffer->data != nullptr;
}
