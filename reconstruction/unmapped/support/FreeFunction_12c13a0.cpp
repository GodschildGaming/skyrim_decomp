// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c13a0 Function12c13a0
// Adapted bodies: none.
#include "FreeFunction_12c13a0.h"

// Trim the buffer and invoke the callback once all entries hold sentinel values.
extern "C" void Function12c13a0(Batch_12c13a0* batch)
{
    for (unsigned i = 0; i < batch->size; ++i) {
        if ((batch->entries[i] + 1) & ~1ULL)
            return;
    }
    if (batch->limit && batch->limit < batch->buffer.size)
        truncate_12c13a0(&batch->buffer, batch->limit);

    void* value = batch->value;
    unsigned code = batch->code;
    if (!batch->callback)
        missing_12c13a0();
    batch->callback->invoke(&code, &value, &batch->buffer);
}
