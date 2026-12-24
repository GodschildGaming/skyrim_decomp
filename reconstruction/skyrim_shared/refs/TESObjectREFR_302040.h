// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); labelled so in bsscript/TESObjectREFR_2e7970.h
// Set_166e70: GUESS(low); declared in leaves/ExtraDataListSetters_01.h
// TESObjectREFR_302040, SetRandomTeleportMarker, a_marker, unk00: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ExtraDataListSetters_01.h"

// A view of TESObjectREFR up to its extra data list; the list type in the merged TESObjectREFR lacks this operation.
class TESObjectREFR_302040
{
public:
    void SetRandomTeleportMarker(void* a_marker);  // compared: 0x302040

    std::uint8_t unk00[0x70];  // 00
    ExtraDataListSetters_01_ns::ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR_302040, extraList) == 0x70, "TESObjectREFR_302040::extraList offset");
