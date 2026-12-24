// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0xc53b60 (unmapped/support/FreeFunction_c53b60, same change), whose inline ReverseBytes it uses; here the value is a member at offset 0x4.
// SPDX-License-Identifier: CC0-1.0
// 0xec4730 Functionec4730
// CI hash: 0xec4730 ?Functionec4730@@YAXPEAURecordec4730@@@Z
// Adapted bodies: the compared body, from its twin 0xc53b60 (unmapped/support/FreeFunction_c53b60)
#include "FreeFunction_ec4730.h"

#include "FreeFunction_c53b60.h"

// Reverses the byte order of the record's four-byte value at offset 0x4, in place.
void Functionec4730(Recordec4730* a_record)
{
    ReverseBytes(a_record->unk04);
}
