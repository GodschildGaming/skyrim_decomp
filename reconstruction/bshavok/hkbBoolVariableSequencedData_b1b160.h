// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: Stamped as a twin of 0xb1ab90 (bshavok/hkbEventSequencedData_b1ab90, same change): source copied; the class and its size differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBoolVariableSequencedData_b1b160: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view straight on hkReferencedObject, without hkbSequencedData between them
// Element, items, unk20: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// The merged hkbBoolVariableSequencedData (bshavok/hkbBoolVariableSequencedData_adf800.h) has a base whose constructor is out of line and declares no members, hence the suffix.
class hkbBoolVariableSequencedData_b1b160 : public hkReferencedObject
{
public:
    struct Element;

    hkbBoolVariableSequencedData_b1b160();

    EmptyArray<Element> items;  // 10
    std::uint64_t       unk20;  // 20, not set by the constructor
};
static_assert(offsetof(hkbBoolVariableSequencedData_b1b160, items) == 0x10, "hkbBoolVariableSequencedData_b1b160 items offset");
static_assert(sizeof(hkbBoolVariableSequencedData_b1b160) == 0x28, "hkbBoolVariableSequencedData_b1b160 size");
