// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x113f80 Function113f80
// Adapted bodies: none
#include "FreeFunction_113f80.h"

// Clears a_str by setting size10 to zero and null-terminating its active character buffer.
void Function113f80(String_113f80* a_str)
{
    a_str->size10 = 0;
    if (a_str->cap18 >= 0x10) {
        a_str->data00.ptr00[0] = '\0';
    } else {
        a_str->data00.buf00[0] = '\0';
    }
}
