// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8a4ae0 Function8a4ae0
// Adapted bodies: none.
#include "FreeFunction_8a4ae0.h"

// Hold the referenced object during dispatch and then process the remaining fields.
void Function8a4ae0(State8a4ae0* state, Stream8a4ae0* stream)
{
    Begin8a4ae0(state, stream);
    {
        Reader8a4ae0 reader(stream);
        Handle8a4ae0 handle(state->value);
        reader.methods->read(&reader, &handle);
    }
    Field8a4ae0(stream, state->field);
    Tail8a4ae0(state->tail, stream);
}
