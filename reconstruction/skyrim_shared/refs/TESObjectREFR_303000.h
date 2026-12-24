// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); labelled so in bsscript/TESObjectREFR_2e7970.h
// Function1657c0: GUESS(low); declared in skyrim_shared/extradata/ExtraDataList_1657c0.h
// TESObjectREFR_303000, SetOppositeEnableState, a_opposite, unk00: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_1657c0.h"

// A view of TESObjectREFR up to its extra data list; the list type in the merged TESObjectREFR lacks this operation.
class TESObjectREFR_303000
{
public:
    void SetOppositeEnableState(bool a_opposite);  // compared: 0x303000

    std::uint8_t unk00[0x70];  // 00
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR_303000, extraList) == 0x70, "TESObjectREFR_303000::extraList offset");
