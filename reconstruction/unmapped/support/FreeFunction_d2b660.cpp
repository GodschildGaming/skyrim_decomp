// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2b660 Functiond2b660
// Adapted bodies: none.
#include "FreeFunction_d2b660.h"

// Mark the text as checked and flag strings lacking all three separators.
bool Functiond2b660(Textd2b660** text)
{
    if ((*text)->flags & 0x04000000)
        return true;

    const char* data = (*text)->data;
    if (FindChard2b660(data, ':') || FindChard2b660(data, '/') || FindChard2b660(data, '.')) {
        (*text)->flags |= 0x04000000;
        return true;
    }
    (*text)->flags |= 0x06000000;
    return false;
}
