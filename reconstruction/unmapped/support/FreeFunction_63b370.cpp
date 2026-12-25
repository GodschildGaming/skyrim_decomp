// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x63b370 Function63b370
// Adapted bodies: none
#include "FreeFunction_63b370.h"

// Populate a descriptor with the static label pointer and length for the given kind code.
Descriptor_63b370* Function63b370(Descriptor_63b370* out, std::int32_t kind)
{
    out->kind08 = kind;
    switch (kind)
    {
    case 12:
        out->length0C = 0;
        out->name00 = gNameA_63b370;
        return out;
    case 13:
        out->length0C = 12u;
        out->name00 = gNameB_63b370;
        return out;
    case 14:
        out->length0C = 12u;
        out->name00 = gNameC_63b370;
        return out;
    default:
        out->length0C = 0;
        out->name00 = nullptr;
        return out;
    }
}
