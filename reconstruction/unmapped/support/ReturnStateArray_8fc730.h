// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h and the pointer of the included Reference6b7650.h, which draw on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// ReturnStateArray_8fc730: STANDIN GUESS(low); partial view of ReturnStateArray (skyrim/camera/TESCamera_8f9e40.h), which holds its list as unknown bytes and declares this function without its result
// StateList8fc730, unk78, kInPlaceBytes8fc730: GUESS(low); the function is the append of the list, which that header names Push8fc730
// List6b7650, SmallStorage6b7650, Add, a_value: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "List6b7650.h"
#include "Reference6b7650.h"

// How many bytes of states the list holds in place: 13 pointers.
constexpr std::uint32_t kInPlaceBytes8fc730 = 13 * sizeof(void*);

// The list of the remembered states.
using StateList8fc730 = List6b7650<Reference6b7650<CountedObject>, SmallStorage6b7650<kInPlaceBytes8fc730>>;

// An array of remembered states.
class ReturnStateArray_8fc730 : public StateList8fc730
{
public:
    std::uint8_t unk78[0x30];  // 78
};
static_assert(sizeof(ReturnStateArray_8fc730) == 0xA8, "ReturnStateArray_8fc730 size");

// Appends a copy of the counted pointer and returns its index, or 0xFFFFFFFF when there is no room.
extern template std::uint32_t StateList8fc730::Add(const Reference6b7650<CountedObject>& a_value);  // compared: 0x8fc730
