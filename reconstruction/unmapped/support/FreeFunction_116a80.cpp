// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116a80 Function116a80
// Adapted bodies: none
#include "FreeFunction_116a80.h"

// Copy the doubly-indirected key pointer and initialize an empty small-string buffer in a_out.
Entry116a80* Function116a80(Entry116a80* a_out, void* const* const* a_src)
{
    a_out->key00 = **a_src;
    a_out->size18 = 0U;
    a_out->cap20 = 15U;
    a_out->buf08[0] = 0U;
    return a_out;
}
