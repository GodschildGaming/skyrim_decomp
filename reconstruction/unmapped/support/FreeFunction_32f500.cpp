// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x32f500 Function32f500
// Adapted bodies: none
#include "FreeFunction_32f500.h"

// Sets record->value to -1 and returns record.
Record32f500* Function32f500(Record32f500* record)
{
    // NOTE: original function does not check record for null.
    record->value = -1;
    return record;
}
