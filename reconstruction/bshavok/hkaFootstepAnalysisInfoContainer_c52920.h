// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: Stamped as a twin of 0xb1ab90 (bshavok/hkbEventSequencedData_b1ab90, same change): source copied; the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootstepAnalysisInfoContainer_c52920: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view, only what the constructor sets is known
// Element, items: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// The merged hkaFootstepAnalysisInfoContainer (bshavok/hkaFootstepAnalysisInfoContainer_bfaf70.h) has a base whose constructor is out of line and declares no members, hence the suffix.
class hkaFootstepAnalysisInfoContainer_c52920 : public hkReferencedObject
{
public:
    struct Element;

    hkaFootstepAnalysisInfoContainer_c52920();

    EmptyArray<Element> items;  // 10
};
static_assert(offsetof(hkaFootstepAnalysisInfoContainer_c52920, items) == 0x10, "hkaFootstepAnalysisInfoContainer_c52920 items offset");
static_assert(sizeof(hkaFootstepAnalysisInfoContainer_c52920) == 0x20, "hkaFootstepAnalysisInfoContainer_c52920 size");
