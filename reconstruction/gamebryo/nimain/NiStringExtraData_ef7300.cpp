// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef7300 BSFixedString&NiStringExtraData_ef7300::SetValue
// CI hash: 0xef7300 ?SetValue@NiStringExtraData_ef7300@@QEAAAEAVBSFixedString@@AEBV2@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "NiStringExtraData_ef7300.h"

// Replaces the string value with a_value and returns the stored string.
BSFixedString&NiStringExtraData_ef7300::SetValue(const BSFixedString& a_value)
{
    return value.Copy(a_value);
}
