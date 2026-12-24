// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1611340 Function1611340
// Adapted bodies: none.
#include "FreeFunction_1611340.h"

// Initialize an empty inline string and four default values.
Record1611340* Function1611340(Record1611340* record)
{
    record->length = 0;
    record->capacity = 15;
    record->buffer[0] = '\0';
    record->values[0] = 1320.0f;
    record->values[1] = 885.0f;
    record->values[2] = 2520.0f;
    record->values[3] = 1280.0f;
    return record;
}
