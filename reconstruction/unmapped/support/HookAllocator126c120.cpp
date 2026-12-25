// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the allocator follows HookAllocator139b460 of unmapped/support/HookAllocator139b460.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h; the vector is the compiler's standard header template; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: allocate, from HookAllocator139b460 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0); the other compared bodies are the standard container's own members
// 0x126c120 HookedVector126c120<Item126c120>::vector
// CI hash: 0x126c120 ??0?$vector@UItem126c120@@V?$HookAllocator126c120@UItem126c120@@@@@std@@QEAA@AEBV01@@Z
// 0x13cea00 HookedVector126c120<Item13cea00>::_Emplace_reallocate
// CI hash: 0x13cea00 ??$_Emplace_reallocate@UItem13cea00@@@?$vector@UItem13cea00@@V?$HookAllocator126c120@UItem13cea00@@@@@std@@QEAAPEAUItem13cea00@@QEAU2@$$QEAU2@@Z
// 0x14583e0 HookedVector126c120<Item14583e0>::vector
// CI hash: 0x14583e0 ??0?$vector@UItem14583e0@@V?$HookAllocator126c120@UItem14583e0@@@@@std@@QEAA@AEBV01@@Z
// 0x146dd90 HookedVector126c120<ItemC0>::_Change_array
// CI hash: 0x146dd90 ?_Change_array@?$vector@UItemC0@@V?$HookAllocator126c120@UItemC0@@@@@std@@AEAAXQEAUItemC0@@_K1@Z
// Names as labelled in the header.
#include "HookAllocator126c120.h"

// Library steps that the program has as functions of their own, at the address named with each; the functions below call them.
extern template Item126c120* HookedVector126c120<Item126c120>::_Ucopy<Item126c120*>(Item126c120*, Item126c120*, Item126c120*);           // callee at 0x1268950
extern template Item14583e0* HookedVector126c120<Item14583e0>::_Ucopy<Item14583e0*>(Item14583e0*, Item14583e0*, Item14583e0*);           // callee at 0x14581e0
extern template void HookAllocator126c120<Item13cea00>::construct<Item13cea00, Item13cea00>(Item13cea00*, Item13cea00&&);                // callee at 0x13cec10
extern template void HookedVector126c120<Item13cea00>::_Change_array(Item13cea00* const, const std::size_t, const std::size_t);  // callee at 0x13d04d0

// Makes a copy of another vector, with room for exactly its items.
template HookedVector126c120<Item126c120>::vector(const HookedVector126c120<Item126c120>&);

// Moves the items to a larger array and adds one more at the given position; returns the new item. For the items of 0x760 bytes.
template Item13cea00* HookedVector126c120<Item13cea00>::_Emplace_reallocate<Item13cea00>(Item13cea00* const, Item13cea00&&);

// The same copy as the first one, for the items of 0x50 bytes.
template HookedVector126c120<Item14583e0>::vector(const HookedVector126c120<Item14583e0>&);

// Ends the items and gives their array back, then takes over a new array with the given size and room.
template void HookedVector126c120<ItemC0>::_Change_array(ItemC0* const, const std::size_t, const std::size_t);
