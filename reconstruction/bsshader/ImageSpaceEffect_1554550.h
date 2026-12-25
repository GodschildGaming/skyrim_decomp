// Source exposure: mixed (community declarations through the merged header of 0x1554310; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base declarations and their bodies stand in the merged header of 0x1554310
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the array and heap bodies stand in the merged header
// ImageSpaceEffect_1554550, EffectInput_1554550, Function1554550, Allocate, v10, v14, v18, v1C, v20, v24, a_index, a_first0, a_first1, a_first2, a_first3, a_first4, a_second0, a_second1, a_second2, a_second3, a_second4: GUESS(low)
#pragma once

#include "ImageSpaceEffect_1554310.h"

// An effect input with 5 value pairs; the merged EffectQuad is the same with two.
struct EffectInput_1554550 : public EffectQuad
{
    // Allocates from the game heap, whose singleton is initialised on first use.
    static EffectInput_1554550* Allocate()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return static_cast<EffectInput_1554550*>(MemMgrAlloc_cde250(MemMgrInst_369a810, sizeof(EffectInput_1554550), 0u, false));
    }

    std::uint32_t v10;  // 10
    std::uint32_t v14;  // 14
    std::uint32_t v18;  // 18
    std::uint32_t v1C;  // 1C
    std::uint32_t v20;  // 20
    std::uint32_t v24;  // 24
};
static_assert(sizeof(EffectInput_1554550) == 0x28, "EffectInput size");

// The merged ImageSpaceEffect declares only the two-pair form of this member.
class ImageSpaceEffect_1554550 : public ImageSpaceEffect
{
public:
    void Function1554550(std::uint32_t a_index, std::uint32_t a_first0, std::uint32_t a_first1, std::uint32_t a_first2, std::uint32_t a_first3, std::uint32_t a_first4, std::uint32_t a_second0, std::uint32_t a_second1, std::uint32_t a_second2, std::uint32_t a_second3, std::uint32_t a_second4);  // compared: 0x1554550
};
