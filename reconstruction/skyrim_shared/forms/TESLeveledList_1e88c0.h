// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b10 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLeveledList_1e88c0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESLeveledList with the one member function and flag this unit needs
// TESLeveledList_1e88c0::SetCalcAllBelow: SYMBOLS(tesv-2013-map)
// TESLeveledList_1e88c0::kCalculateFromAllLevelsLTOrEqPCLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESLeveledList.h"

// The merged TESLeveledList declares llFlags, but neither this setter nor the kCalculateFromAllLevelsLTOrEqPCLevel flag.
class TESLeveledList_1e88c0 : public TESLeveledList
{
public:
    enum : std::uint8_t
    {
        kCalculateFromAllLevelsLTOrEqPCLevel = 1 << 0
    };

    void SetCalcAllBelow(bool a_set);  // compared: 0x1e88c0
};
static_assert(offsetof(TESLeveledList_1e88c0, llFlags) == 0x11, "TESLeveledList::llFlags offset");
