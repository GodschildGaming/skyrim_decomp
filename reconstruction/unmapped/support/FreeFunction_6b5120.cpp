// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6b5120 Function6b5120
// Adapted bodies: none
#include "FreeFunction_6b5120.h"

// Returns g_valueA6b5120 when the sub-object mode equals 3, or g_valueB6b5120 otherwise.
float Function6b5120(const Object6b5120* obj)
{
    if (obj->sub1F8->mode128 == 3u)
    {
        return g_valueA6b5120;
    }
    return g_valueB6b5120;
}
