// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLeveledList_1e8900: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESLeveledList with the one member function and flag this unit needs
// TESLeveledList_1e8900::SetMultCalc: SYMBOLS(tesv-2013-map)
// TESLeveledList_1e8900::kCalculateForEachItemInCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESLeveledList.h"

// The merged TESLeveledList declares llFlags, but neither this setter nor the kCalculateForEachItemInCount flag.
class TESLeveledList_1e8900 : public TESLeveledList
{
public:
    enum : std::uint8_t
    {
        kCalculateForEachItemInCount = 1 << 1
    };

    void SetMultCalc(bool a_set);  // compared: 0x1e8900
};
static_assert(offsetof(TESLeveledList_1e8900, llFlags) == 0x11, "TESLeveledList::llFlags offset");
