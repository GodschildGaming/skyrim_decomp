// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin skyrim_shared/world/TESObjectCELL_2bf3d0.cpp (0x2bf3d0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList, extraList: CRASHLOGGER_PDB(59818@2026.10.24); labelled so in TESObjectCELL_2bf3d0.h
// Set_16f6c0: GUESS(low); declared in leaves/ExtraDataListSetters_02.h
// TESObjectCELL_2bf2f0, SetAcousticSpace, a_value, unk00: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x2bf3d0 (reconstruction/skyrim_shared/world/TESObjectCELL_2bf3d0.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ExtraDataListSetters_02.h"

// A view of TESObjectCELL up to its extra data list; the list type in the merged TESObjectCELL lacks this operation.
class TESObjectCELL_2bf2f0
{
public:
    void SetAcousticSpace(void* a_value);  // compared: 0x2bf2f0

    std::uint8_t unk00[0x48];  // 00
    ExtraDataListSetters_02_ns::ExtraDataList extraList;  // 48
};
static_assert(offsetof(TESObjectCELL_2bf2f0, extraList) == 0x48, "TESObjectCELL_2bf2f0::extraList offset");
