// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array and pointer draw on sibling game code, type information and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x11e7900 List6b7650<Owner11e7900, BSTArrayHeapAllocator>::AddUnique
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x11e7900 ?AddUnique@?$List6b7650@UOwner11e7900@@VBSTArrayHeapAllocator@@@@QEAAIAEBUOwner11e7900@@@Z
#include "Owner11e7900_11e7900.h"

// Appends a copy of a_value unless the list holds an equal element. Returns the index of that element or of the new
// one, or kNoIndex6b7650 when there is no room.
template std::uint32_t List6b7650<Owner11e7900, BSTArrayHeapAllocator>::AddUnique(const Owner11e7900& a_value);
