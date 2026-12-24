// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged 0xaf9940 (bshavok/hkbAnimationBindingWithTriggers_af9940): its base class and empty array are used; the class is new and has other members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventSequencedData_b1ab90: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view straight on hkReferencedObject, without hkbSequencedData between them
// Element, items: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// The merged hkbEventSequencedData (bshavok/hkbEventSequencedData_adf770.h) has a base whose constructor is out of line and declares no members, hence the suffix.
class hkbEventSequencedData_b1ab90 : public hkReferencedObject
{
public:
    struct Element;

    hkbEventSequencedData_b1ab90();

    EmptyArray<Element> items;  // 10
};
static_assert(offsetof(hkbEventSequencedData_b1ab90, items) == 0x10, "hkbEventSequencedData_b1ab90 items offset");
static_assert(sizeof(hkbEventSequencedData_b1ab90) == 0x20, "hkbEventSequencedData_b1ab90 size");
