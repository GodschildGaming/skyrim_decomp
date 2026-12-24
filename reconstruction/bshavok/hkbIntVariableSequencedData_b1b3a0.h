// Source exposure: mixed (the pinned image listing and its RTTI; through hkbAnimationBindingWithTriggers_af9940.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: Stamped as a twin of 0xb1ab90 (bshavok/hkbEventSequencedData_b1ab90, same change): source copied; the class and its size differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbIntVariableSequencedData_b1b3a0: EXE_RTTI STANDIN; the class of the table that this constructor stores, partial view straight on hkReferencedObject, without hkbSequencedData between them
// Element, items, unk20: GUESS(low) STANDIN; the element type is not modelled
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAnimationBindingWithTriggers_af9940.h"

// The merged hkbIntVariableSequencedData (bshavok/hkbIntVariableSequencedData_adf840.h) has a base whose constructor is out of line and declares no members, hence the suffix.
class hkbIntVariableSequencedData_b1b3a0 : public hkReferencedObject
{
public:
    struct Element;

    hkbIntVariableSequencedData_b1b3a0();

    EmptyArray<Element> items;  // 10
    std::uint64_t       unk20;  // 20, not set by the constructor
};
static_assert(offsetof(hkbIntVariableSequencedData_b1b3a0, items) == 0x10, "hkbIntVariableSequencedData_b1b3a0 items offset");
static_assert(sizeof(hkbIntVariableSequencedData_b1b3a0) == 0x28, "hkbIntVariableSequencedData_b1b3a0 size");
