// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: Stamped as a twin of 0xb1ab90 (bshavok/hkbEventSequencedData_b1ab90, same change): source copied; the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationPreviewColorContainer_c50ac0: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view, only what the constructor sets is known
// Element, items: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// The merged hkaAnimationPreviewColorContainer (bshavok/hkaAnimationPreviewColorContainer_bfacd0.h) has a base whose constructor is out of line and declares no members, hence the suffix.
class hkaAnimationPreviewColorContainer_c50ac0 : public hkReferencedObject
{
public:
    struct Element;

    hkaAnimationPreviewColorContainer_c50ac0();

    EmptyArray<Element> items;  // 10
};
static_assert(offsetof(hkaAnimationPreviewColorContainer_c50ac0, items) == 0x10, "hkaAnimationPreviewColorContainer_c50ac0 items offset");
static_assert(sizeof(hkaAnimationPreviewColorContainer_c50ac0) == 0x20, "hkaAnimationPreviewColorContainer_c50ac0 size");
