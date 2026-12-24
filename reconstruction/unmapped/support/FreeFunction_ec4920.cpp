// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0xc53b60 (unmapped/support/FreeFunction_c53b60, same change), whose inline ReverseBytes it uses; here the value is a member at offset 0x0.
// SPDX-License-Identifier: CC0-1.0
// 0xec4920 Functionec4920
// CI hash: 0xec4920 ?Functionec4920@@YAXPEAURecordec4920@@@Z
// Adapted bodies: the compared body, from its twin 0xc53b60 (unmapped/support/FreeFunction_c53b60)
#include "FreeFunction_ec4920.h"

#include "FreeFunction_c53b60.h"

// Reverses the byte order of the record's four-byte value at offset 0x0, in place.
void Functionec4920(Recordec4920* a_record)
{
    ReverseBytes(a_record->unk00);
}
