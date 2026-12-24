// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe52070 Functione52070
// CI hash: 0xe52070 ?Functione52070@@YA_KPEAUStreame52070@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_e52070.h"

// Convert large positions to offsets, capping positions inside the address range at the length.
std::uintptr_t Functione52070(Streame52070* owner, std::uintptr_t position)
{
    if (owner->buffer && datae52070(owner->buffer->stream)) {
        const auto length = owner->buffer->length;
        if (position > length) {
            if (position >= datae52070(owner->buffer->stream) + length)
                position -= datae52070(owner->buffer->stream);
            else
                return owner->buffer->length;
        }
    }
    return position;
}
