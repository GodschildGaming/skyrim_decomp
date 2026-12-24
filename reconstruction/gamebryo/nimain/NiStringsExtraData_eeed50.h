// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x3202d0 (skyrim_shared/forms/BGSListForm); fields, callees and constants from this function's own listing.
// NiStringsExtraData_eeed50: GUESS(low); a view of NiStringsExtraData, whose merged declaration lacks this function. guess: the owner, from the two fields used and the class of the functions on both sides
// NiStringsExtraData_eeed50::GetValue, a_index: GUESS(low)
// NiStringsExtraData, size, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "NiStringsExtraData.h"

class NiStringsExtraData_eeed50 : public NiStringsExtraData
{
public:
    const char* GetValue(std::uint32_t a_index) const;
};
