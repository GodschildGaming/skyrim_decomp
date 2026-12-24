// Source exposure: mixed (the pinned image listing; community declarations and names through the included headers).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0xff6830. The class comes from BSSegmentedTriShape_f1e190.h, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1e1c0 BSSegmentedTriShape_f1e1c0::Functionf1e1c0
// CI hash: 0xf1e1c0 ?Functionf1e1c0@BSSegmentedTriShape_f1e1c0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xff6830 (reconstruction/unmapped/support/FreeFunction_ff6830.cpp).
#include "BSSegmentedTriShape_f1e1c0.h"

// Marks the segment inactive and notes that the segments changed.
void BSSegmentedTriShape_f1e1c0::Functionf1e1c0(std::uint32_t a_index)
{
    segments[a_index].active = 0;
    dirty = true;
}
