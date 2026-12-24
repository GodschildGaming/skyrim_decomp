// Source exposure: mixed (the pinned image listing; community declarations and names through the included headers).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0xff6800.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1e190 BSSegmentedTriShape_f1e190::Functionf1e190
// CI hash: 0xf1e190 ?Functionf1e190@BSSegmentedTriShape_f1e190@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xff6800 (reconstruction/unmapped/support/FreeFunction_ff6800.cpp).
#include "BSSegmentedTriShape_f1e190.h"

// Marks the segment active when its second field is not zero, inactive otherwise, and notes that the segments changed.
void BSSegmentedTriShape_f1e190::Functionf1e190(std::uint32_t a_index)
{
    SegmentEntry& entry = segments[a_index];
    entry.active = entry.field04 > 0 ? 1 : 0;
    dirty = true;
}
