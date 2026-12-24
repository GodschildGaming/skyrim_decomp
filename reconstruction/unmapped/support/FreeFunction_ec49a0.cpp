// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0xc53b60 (unmapped/support/FreeFunction_c53b60, same change), whose inline ReverseBytes it uses; here the value is a member at offset 0x8.
// SPDX-License-Identifier: CC0-1.0
// 0xec49a0 Functionec49a0
// CI hash: 0xec49a0 ?Functionec49a0@@YAXPEAURecordec49a0@@@Z
// Adapted bodies: the compared body, from its twin 0xc53b60 (unmapped/support/FreeFunction_c53b60)
#include "FreeFunction_ec49a0.h"

#include "FreeFunction_c53b60.h"

// Reverses the byte order of the record's four-byte value at offset 0x8, in place.
void Functionec49a0(Recordec49a0* a_record)
{
    ReverseBytes(a_record->unk08);
}
