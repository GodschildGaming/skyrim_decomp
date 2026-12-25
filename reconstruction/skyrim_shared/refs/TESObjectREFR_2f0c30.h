// Source exposure: mixed (community declarations; sibling source through the merged TESObjectREFR_2f0da0.h; the pinned image listing).
// Code origin: original; the class view comes from the sibling TESObjectREFR_2f0e20.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, as the merged TESObjectREFR_2f0da0.h records; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2f0c30: STANDIN GUESS(low); a view of TESObjectREFR
// TESObjectREFR_2f0c30::SetRotation, a_angle: GUESS(low); named after the per-axis setters beside it
#pragma once

#include "TESObjectREFR_2f0e20.h"

// The view in TESObjectREFR_2f0e20.h lacks this setter.
class TESObjectREFR_2f0c30 : public TESObjectREFR_2f0e20
{
public:
    void SetRotation(const NiPoint3& a_angle);  // compared: 0x2f0c30
};
