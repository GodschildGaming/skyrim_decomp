// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x3202d0 (skyrim_shared/forms/BGSListForm); fields, callees and constants from this function's own listing.
// 0xeeed50 NiStringsExtraData_eeed50::GetValue
// CI hash: 0xeeed50 ?GetValue@NiStringsExtraData_eeed50@@QEBAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x3202d0 (skyrim_shared/forms/BGSListForm)
#include "NiStringsExtraData_eeed50.h"

// Returns the string at the index, or null when the index is past the end.
const char* NiStringsExtraData_eeed50::GetValue(std::uint32_t a_index) const
{
    if (a_index < size) {
        return value[a_index];
    }
    return nullptr;
}
