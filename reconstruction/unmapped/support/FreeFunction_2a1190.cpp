// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2a1190 Function2a1190
// Adapted bodies: none
#include "FreeFunction_2a1190.h"

// Initializes the record with the supplied arguments and zeroed defaults, returning rec.
Record2a1190* Function2a1190(Record2a1190* rec, std::uint32_t value10, std::uint32_t value14, void* ptr, bool flag1D)
{
    rec->ptr00 = ptr;
    rec->field08 = 0u;
    rec->field18 = 0u;
    rec->flag1C = 0u;
    rec->flag1D = flag1D ? 1u : 0u;
    rec->field10 = value10;
    rec->field14 = value14;
    return rec;
}
