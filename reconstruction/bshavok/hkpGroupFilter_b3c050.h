// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpGroupFilter: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// kGroupFilter, kNumLayers, unk48, layerMasks, i: GUESS(low); named for the use the constructor makes of them
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionFilter.h"

class hkpGroupFilter : public hkpCollisionFilter
{
public:
    static constexpr std::uint32_t kGroupFilter = 2;  // the filter type
    static constexpr int           kNumLayers = 32;

    hkpGroupFilter();  // compared: 0xb3c050
    ~hkpGroupFilter() override;

    std::int32_t  unk48;                   // 48
    std::uint32_t layerMasks[kNumLayers];  // 4C; guess: one bit for each layer it collides with
};
static_assert(offsetof(hkpGroupFilter, layerMasks) == 0x4C, "hkpGroupFilter::layerMasks offset");
