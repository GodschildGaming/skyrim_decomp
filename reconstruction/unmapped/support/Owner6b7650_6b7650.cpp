// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x6b7650 List6b7650<ObjectPointer6b7650<Owner6b7650>, SmallStorage6b7650<240>>::AddUnique
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x6b7650 ?AddUnique@?$List6b7650@V?$ObjectPointer6b7650@VOwner6b7650@@@@V?$SmallStorage6b7650@$0PA@@@@@QEAAIAEBV?$ObjectPointer6b7650@VOwner6b7650@@@@@Z
#include "Owner6b7650_6b7650.h"

// Appends a copy of a_value to a list that keeps 30 pointers in place, unless the list already points to that object.
// Returns the index of that element or of the new one, or kNoIndex6b7650 when there is no room.
template std::uint32_t List6b7650<ObjectPointer6b7650<Owner6b7650>, SmallStorage6b7650<30 * sizeof(void*)>>::AddUnique(
    const ObjectPointer6b7650<Owner6b7650>& a_value);
