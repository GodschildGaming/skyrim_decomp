// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x449e30 Function449e30
// Adapted bodies: none.
#include "FreeFunction_449e30.h"

// Copy the handle and the fixed-size payload while preserving the record prefix.
void Function449e30(Record_449e30* dest, const Record_449e30* source)
{
    copyHandle_449e30(&dest->handle, &source->handle);
    memcpy_s(dest->payload, sizeof(dest->payload), source->payload, sizeof(source->payload));
}
