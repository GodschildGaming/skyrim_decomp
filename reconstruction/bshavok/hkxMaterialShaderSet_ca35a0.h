// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: Stamped as a twin of 0xb1ab90 (bshavok/hkbEventSequencedData_b1ab90, same change): source copied; the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxMaterialShaderSet: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view, only what the constructor sets is known
// Element, items: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

class hkxMaterialShaderSet : public hkReferencedObject
{
public:
    struct Element;

    hkxMaterialShaderSet();

    EmptyArray<Element> items;  // 10
};
static_assert(offsetof(hkxMaterialShaderSet, items) == 0x10, "hkxMaterialShaderSet items offset");
static_assert(sizeof(hkxMaterialShaderSet) == 0x20, "hkxMaterialShaderSet size");
