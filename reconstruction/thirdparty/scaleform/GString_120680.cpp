// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0xaaa490.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120680 GString_120680::Function120680
// CI hash: 0x120680 ?Function120680@GString_120680@@QEBAPEAUDataDesc@GString@@XZ
// Adapted bodies: the compared body, from its twin 0xaaa490 (bshavok/hkSimpleLocalFrame_aaa490)
#include "GString_120680.h"

// Returns the string record without the heap type bits.
GString::DataDesc* GString_120680::Function120680() const
{
    return reinterpret_cast<DataDesc*>(reinterpret_cast<std::uintptr_t>(pData) & ~static_cast<std::uintptr_t>(kMask));
}
