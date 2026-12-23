// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1b7170 Function1b7170
// Adapted bodies: none.
#include "FreeFunction_1b7170.h"

// Look up a writable copy of the name and return zero if no record exists.
unsigned char Function1b7170(void*, const char* name)
{
    const auto size = strlen(name) + 1;
    auto copy = static_cast<char*>(_alloca(size));
    strcpy_s(copy, size, name);
    auto record = lookup1b7170(copy);
    return record ? record->value : 0;
}
