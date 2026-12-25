// Source exposure: mixed (the pinned image listing and its run-time type information; through CollisionFilterLayout.h and hkBool.h, CommonLibSSE-NG declarations, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupFilter: EXE_RTTI
// hkpGroupFilter::CanInfosCollide, unk48, layerMasks, kSystemMask, kSubSystemMask, kLayerMask, kSubSystemShift, a_infoA, a_infoB: GUESS(low) STANDIN
// ResearchLayouts::CollisionFilterLayout: declared in bshavok/CollisionFilterLayout.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CollisionFilterLayout.h"
#include "hkBool.h"

// Decides from two 32-bit filter numbers whether their objects collide. Such a number holds the layer in
// its low five bits, then the number of the part within its system, then the number of the part it must not
// meet, and the system in the upper half.
class hkpGroupFilter : public ResearchLayouts::CollisionFilterLayout
{
public:
    static constexpr std::uint32_t kLayerMask = 0x1F;
    static constexpr std::uint32_t kSubSystemMask = 0x3E0;
    static constexpr std::uint32_t kSystemMask = 0xFFFF0000;
    static constexpr std::uint32_t kSubSystemShift = 5;

    hkBool CanInfosCollide(std::uint32_t a_infoA, std::uint32_t a_infoB) const;

    std::uint32_t unk48;           // 48
    std::uint32_t layerMasks[32];  // 4C one bit per layer that the layer collides with
};
static_assert(offsetof(hkpGroupFilter, layerMasks) == 0x4C, "hkpGroupFilter::layerMasks offset");
