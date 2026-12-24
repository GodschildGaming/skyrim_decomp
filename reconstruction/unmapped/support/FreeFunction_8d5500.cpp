// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8d5500 Function8d5500
// Adapted bodies: none.
#include "FreeFunction_8d5500.h"

// Hold the resource during the reader callback, then transfer the remaining fields.
void Function8d5500(State8d5500* state, Stream8d5500* stream)
{
    Begin8d5500(state, stream);
    {
        Reader8d5500 reader(stream);
        Owner8d5500 owner{state->resource};
        if (owner.object) {
// Retain the resource during transfer.
            _InterlockedIncrement(&owner.object->refs);
        }
        reader.slots->read(&reader, &owner);
    }
    Transfer8d5500(stream, state->value);
    Finish8d5500(&state->tail, stream);
}
