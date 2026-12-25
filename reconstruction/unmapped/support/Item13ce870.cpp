// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item types and the choice of vector members follow unmapped/support/Item1273970 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13ce870 std::vector<Item13ce870, HookAllocator13ce870<Item13ce870>>::_Emplace_reallocate
// CI hash: 0x13ce870 ??$_Emplace_reallocate@$$V@?$vector@UItem13ce870@@V?$HookAllocator13ce870@UItem13ce870@@@@@std@@QEAAPEAUItem13ce870@@QEAU2@@Z
// 0x1403290 std::vector<Item1403290, HookAllocator13ce870<Item1403290>>::_Reallocate_exactly
// CI hash: 0x1403290 ?_Reallocate_exactly@?$vector@UItem1403290@@V?$HookAllocator13ce870@UItem1403290@@@@@std@@AEAAX_K@Z
// 0x1403360 std::vector<Item1403360, HookAllocator13ce870<Item1403360>>::_Reallocate_exactly
// CI hash: 0x1403360 ?_Reallocate_exactly@?$vector@UItem1403360@@V?$HookAllocator13ce870@UItem1403360@@@@@std@@AEAAX_K@Z
// 0x1411e80 std::vector<Item1411e80, HookAllocator13ce870<Item1411e80>>::_Reallocate_exactly
// CI hash: 0x1411e80 ?_Reallocate_exactly@?$vector@UItem1411e80@@V?$HookAllocator13ce870@UItem1411e80@@@@@std@@AEAAX_K@Z
// Adapted bodies: none of the compared bodies is written out, they come from the standard header; allocate and the instantiations follow unmapped/support/Item1273970 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// std::vector, std::vector::_Reallocate_exactly, std::vector::_Emplace_reallocate, std::vector::_Change_array, std::_Uninitialized_move, std::_Destroy_range: the standard library's own names; the others are labelled in the header
#include "Item13ce870.h"

// Library steps that the functions below call. The program holds each of them as a function of its own, which is not compared here.
// The merged units of the callees at 0x140f520 and 0x1410330 give them names of their own; the vector can only call them under the
// library's names.
extern template void HookedVector13ce870<Item13ce870>::_Change_array(Item13ce870* const, const std::size_t, const std::size_t);  // callee at 0x13d04d0
extern template Item13ce870* std::_Uninitialized_move(Item13ce870* const, Item13ce870* const, Item13ce870*, HookAllocator13ce870<Item13ce870>&);  // callee at 0x13ceb90
extern template Item1403290* std::_Uninitialized_move(Item1403290* const, Item1403290* const, Item1403290*, HookAllocator13ce870<Item1403290>&);  // callee at 0x13f8540
extern template Item1403360* std::_Uninitialized_move(Item1403360* const, Item1403360* const, Item1403360*, HookAllocator13ce870<Item1403360>&);  // callee at 0x13f8620
extern template Item1411e80* std::_Uninitialized_move(Item1411e80* const, Item1411e80* const, Item1411e80*, HookAllocator13ce870<Item1411e80>&);  // callee at 0x1410330
extern template void std::_Destroy_range<HookAllocator13ce870<Item1403290>>(Item1403290*, Item1403290*, HookAllocator13ce870<Item1403290>&);  // callee at 0x13f42c0
extern template void std::_Destroy_range<HookAllocator13ce870<Item1411e80>>(Item1411e80*, Item1411e80*, HookAllocator13ce870<Item1411e80>&);  // callee at 0x140f520

// Grows a full vector: gets a larger block, makes an empty new item in it, moves the old items around that one, hands the new block to the
// vector and returns the place of the new item.
template Item13ce870* HookedVector13ce870<Item13ce870>::_Emplace_reallocate<>(Item13ce870* const);

// Each of these three moves the items into a new block with room for exactly the given number, destroys the old items, except
// that those of the second kind need no destruction, and frees the old block.
template void HookedVector13ce870<Item1403290>::_Reallocate_exactly(const std::size_t);
template void HookedVector13ce870<Item1403360>::_Reallocate_exactly(const std::size_t);
template void HookedVector13ce870<Item1411e80>::_Reallocate_exactly(const std::size_t);
