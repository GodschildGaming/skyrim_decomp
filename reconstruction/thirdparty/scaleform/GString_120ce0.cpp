// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x120dc0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120ce0 GString_120ce0::Function120ce0
// CI hash: 0x120ce0 ?Function120ce0@GString_120ce0@@QEBAPEBDXZ
// Adapted bodies: the compared body, from its twin 0x120dc0 (unmapped/support/Obj120dc0)
#include "GString_120ce0.h"

// Returns the characters of the string record, found through the pointer without the heap type bits.
const char* GString_120ce0::Function120ce0() const
{
    return reinterpret_cast<DataDesc*>(reinterpret_cast<std::uintptr_t>(pData) & ~static_cast<std::uintptr_t>(kMask))->data;
}
