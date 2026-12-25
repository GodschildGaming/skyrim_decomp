// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h and the pointer of the included Reference6b7650.h, which draw on sibling game code, type information and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x8fc730 StateList8fc730::Add
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x8fc730 ?Add@?$List6b7650@V?$Reference6b7650@VCountedObject@@@@V?$SmallStorage6b7650@$0GI@@@@@QEAAIAEBV?$Reference6b7650@VCountedObject@@@@@Z
#include "ReturnStateArray_8fc730.h"

// Appends a copy of the counted pointer and returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t StateList8fc730::Add(const Reference6b7650<CountedObject>& a_value);
