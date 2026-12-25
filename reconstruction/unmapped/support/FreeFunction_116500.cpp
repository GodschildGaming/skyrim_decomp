// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116500 Function116500
// Adapted bodies: none
#include "FreeFunction_116500.h"

// Copy the doubly-indirected key pointer and initialize an empty small-string buffer in a_out.
void Function116500(void* a_unused0, Entry116500* a_out, void* a_unused2, void* const* const* a_src)
{
    (void)a_unused0;
    (void)a_unused2;
    a_out->key00 = **a_src;
    a_out->size18 = 0U;
    a_out->cap20 = 15U;
    a_out->buf08[0] = 0U;
}
