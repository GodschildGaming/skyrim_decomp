// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10602a0 Function10602a0
// Adapted bodies: none.
#include "FreeFunction_10602a0.h"

#include <cstring>

// Zero-initializes fields 0x00..0x28, sets field2c to 0x80000000 and flag30 to 1, and returns a_record.
Record_10602a0* Function10602a0(Record_10602a0* a_record)
{
    std::memset(a_record, 0, offsetof(Record_10602a0, field2c));
    a_record->field2c = 0x80000000u;
    a_record->flag30 = 1u;
    return a_record;
}
