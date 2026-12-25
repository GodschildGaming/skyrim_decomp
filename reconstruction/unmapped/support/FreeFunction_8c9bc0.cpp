// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8c9bc0 Function8c9bc0
// Adapted bodies: none
#include "FreeFunction_8c9bc0.h"

// Copies scalar fields, sub-data, and both intrusive reference-counted pointers from src into dst.
void Function8c9bc0(Record_8c9bc0* dst, const Record_8c9bc0* src)
{
    // NOTE: original function dereferences dst and src without null checks.
    dst->field00 = src->field00;
    dst->firstPtr = src->firstPtr.ptr;
    CopySub_4f8520(&src->sub, &dst->sub);
    dst->field28 = src->field28;
    dst->field2C = src->field2C;
    dst->field30 = src->field30;
    dst->secondPtr = src->secondPtr.ptr;
}
