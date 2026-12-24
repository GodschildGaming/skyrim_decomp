// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf81a30 BSFixedString&Objf81a30::SetName
// CI hash: 0xf81a30 ?SetName@Objf81a30@@QEAAAEAVBSFixedString@@AEBV2@@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Objf81a30.h"

// Replaces the string at 0x8 with a_name and returns the stored string.
BSFixedString&Objf81a30::SetName(const BSFixedString& a_name)
{
    return name.Copy(a_name);
}
