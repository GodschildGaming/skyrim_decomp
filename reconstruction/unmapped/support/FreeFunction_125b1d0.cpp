// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b1d0 Function125b1d0
// Adapted bodies: none.
#include "FreeFunction_125b1d0.h"

// Validate the record and its name before releasing both strings.
bool Function125b1d0(Record125b1d0* record)
{
    const bool valid = (record->index != -1 || record->kind != -1)
        && compare125b1d0(record->name ? record->name : empty125b1d0, empty125b1d0) != 0
        && (record->kind != 2 || std::strlen(record->name ? record->name : empty125b1d0) > 32);

    release125b1d0(&record->extra);
    release125b1d0(&record->name);
    return valid;
}
