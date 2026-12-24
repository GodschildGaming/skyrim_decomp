// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142a0c0 Function142a0c0
// Adapted bodies: none.
#include "FreeFunction_142a0c0.h"

// Group the underlying status codes, reserving seven for an absent source.
int Function142a0c0(void** handle)
{
    if (!*handle)
        return 7;

    int status = ReadStatus142a0c0(*handle);
    if (!status)
        return 0;
    if (status <= 14)
        return 1;
    if ((status >= 20 && status <= 28) || status == 32)
        return 6;

    switch (status) {
    case 30: return 2;
    case 31: return 4;
    case 33: return 3;
    case 34: return 5;
    default: return 8;
    }
}
