// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd3d890 Functiond3d890
// Adapted bodies: none
#include "FreeFunction_d3d890.h"

// Initializes record with ptr and mode while zeroing the remaining fields.
Recordd3d890* Functiond3d890(Recordd3d890* record, void* ptr, std::uint32_t mode)
{
    record->ptr = ptr;
    record->field00 = 0;
    record->count = 0;
    record->extra = nullptr;
    record->mode = mode;
    return record;
}
