// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array and pointer draw on sibling game code, type information and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x9cb240 List6b7650<Owner9cb240, BSTArrayHeapAllocator>::Add
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x9cb240 ?Add@?$List6b7650@UOwner9cb240@@VBSTArrayHeapAllocator@@@@QEAAI$$QEAUOwner9cb240@@@Z
#include "Owner9cb240_9cb240.h"

// Appends a copy of the temporary a_value and returns its index.
// NOTE: original does not check that there was room.
template std::uint32_t List6b7650<Owner9cb240, BSTArrayHeapAllocator>::Add(Owner9cb240&& a_value);
