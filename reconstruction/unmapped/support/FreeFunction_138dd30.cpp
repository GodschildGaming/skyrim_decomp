// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138dd30 Function138dd30
// Adapted bodies: none.
#include "FreeFunction_138dd30.h"

// Writes &a_base->data00[a_index] and a_tag into a_out and returns a_out.
Out138dd30* Function138dd30(Out138dd30* a_out, const Base138dd30* a_base, std::size_t a_index, void* a_tag)
{
    // NOTE: original function does not check a_out or a_base for null or bounds-check a_index.
    a_out->ptr00 = a_base->data00 + a_index;
    a_out->tag08 = a_tag;
    return a_out;
}
