// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1123f0 Function1123f0
// CI hash: 0x1123f0 ?Function1123f0@@YAXPEAUArray1123f0@@IPEAXAEBURecord1123f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1123f0.h"

// Copy a record into unoccupied storage, including both text fields.
void Function1123f0(Array1123f0* array, unsigned index, void*, const Record1123f0& source)
{
    auto* records = array->records;
    new (&records[index]) Record1123f0(source);
}
