// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList, extraList: CRASHLOGGER_PDB(59818@2026.10.24); labelled so in TESObjectCELL_2bf3d0.h
// Function16fa80, TESImageSpace: GUESS(low); declared in skyrim_shared/extradata/ExtraDataList_163470.h
// TESObjectCELL_2bf330, GetImageSpace, unk00: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_163470.h"

// A view of TESObjectCELL up to its extra data list; the list type in the merged TESObjectCELL lacks this operation.
class TESObjectCELL_2bf330
{
public:
    TESImageSpace*GetImageSpace();  // compared: 0x2bf330

    std::uint8_t unk00[0x48];  // 00
    ExtraDataList extraList;  // 48
};
static_assert(offsetof(TESObjectCELL_2bf330, extraList) == 0x48, "TESObjectCELL_2bf330::extraList offset");
