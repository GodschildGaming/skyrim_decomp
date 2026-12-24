// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1245180 Function1245180
// Adapted bodies: none.
#include "FreeFunction_1245180.h"

// Read a counted sequence into inline or allocated storage and read the trailing field.
bool Function1245180(Values1245180* values, Reader1245180* reader)
{
    {
        unsigned count;
        reader->readCount(&count);
        resize1245180(values, count);
        for (unsigned i = 0; i < count; ++i) {
            auto* data = values->flags < 0 ? values->local : values->heap;
            reader->readItem(&data[i]);
        }
    }
    return reader->readCount(&values->tail);
}
