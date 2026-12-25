// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item types and the choice of vector members follow unmapped/support/HookAllocator139b460 and unmapped/support/Item1403f10 of open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1273970 std::vector<Item1273970, HookAllocator1273970<Item1273970>>::_Reallocate_exactly
// CI hash: 0x1273970 ?_Reallocate_exactly@?$vector@UItem1273970@@V?$HookAllocator1273970@UItem1273970@@@@@std@@AEAAX_K@Z
// 0x1402d40 std::vector<Item1402d40, HookAllocator1273970<Item1402d40>>::_Reallocate_exactly
// CI hash: 0x1402d40 ?_Reallocate_exactly@?$vector@UItem1402d40@@V?$HookAllocator1273970@UItem1402d40@@@@@std@@AEAAX_K@Z
// 0x1402ee0 std::vector<Item1402ee0, HookAllocator1273970<Item1402ee0>>::_Reallocate_exactly
// CI hash: 0x1402ee0 ?_Reallocate_exactly@?$vector@UItem1402ee0@@V?$HookAllocator1273970@UItem1402ee0@@@@@std@@AEAAX_K@Z
// 0x13e38c0 std::vector<Item13e38c0, HookAllocator1273970<Item13e38c0>>::_Emplace_reallocate
// CI hash: 0x13e38c0 ??$_Emplace_reallocate@UItem13e38c0@@@?$vector@UItem13e38c0@@V?$HookAllocator1273970@UItem13e38c0@@@@@std@@QEAAPEAUItem13e38c0@@QEAU2@$$QEAU2@@Z
// 0x1418f70 std::vector<Item1418f70, HookAllocator1273970<Item1418f70>>::_Emplace_reallocate
// CI hash: 0x1418f70 ??$_Emplace_reallocate@AEBUItem1418f70@@@?$vector@UItem1418f70@@V?$HookAllocator1273970@UItem1418f70@@@@@std@@QEAAPEAUItem1418f70@@QEAU2@AEBU2@@Z
// 0x13f6620 std::vector<Item13f6620, HookAllocator1273970<Item13f6620>>::_Emplace_reallocate
// CI hash: 0x13f6620 ??$_Emplace_reallocate@$$V@?$vector@UItem13f6620@@V?$HookAllocator1273970@UItem13f6620@@@@@std@@QEAAPEAUItem13f6620@@QEAU2@@Z
// 0x140fb10 std::vector<Item140fb10, HookAllocator1273970<Item140fb10>>::_Emplace_reallocate
// CI hash: 0x140fb10 ??$_Emplace_reallocate@$$V@?$vector@UItem140fb10@@V?$HookAllocator1273970@UItem140fb10@@@@@std@@QEAAPEAUItem140fb10@@QEAU2@@Z
// Adapted bodies: none of the compared bodies is written out, they come from the standard header; the instantiations follow unmapped/support/Item1403f10.cpp of open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0)
// std::vector, std::vector::_Reallocate_exactly, std::vector::_Emplace_reallocate, std::vector::_Change_array, std::_Uninitialized_move, std::_Destroy_range: the standard library's own names; the others are labelled in the header
#include "Item1273970.h"

// Library steps that the functions below call. The program holds each of them as a function of its own, which is not compared here.
// The merged units of the callees at 0x1264e70, 0x1264f50, 0x13f8120 and 0x13f8200 give them names of their own; the vector can only call
// them under the library's names.
extern template void HookedVector1273970<Item13e38c0>::_Change_array(Item13e38c0* const, const std::size_t, const std::size_t);  // callee at 0x13e4f00
extern template void HookedVector1273970<Item1418f70>::_Change_array(Item1418f70* const, const std::size_t, const std::size_t);  // callee at 0x1416f50
extern template void HookedVector1273970<Item13f6620>::_Change_array(Item13f6620* const, const std::size_t, const std::size_t);  // callee at 0x14025c0
extern template void HookedVector1273970<Item140fb10>::_Change_array(Item140fb10* const, const std::size_t, const std::size_t);  // callee at 0x1411c80
extern template Item1273970* std::_Uninitialized_move(Item1273970* const, Item1273970* const, Item1273970*, HookAllocator1273970<Item1273970>&);  // callee at 0x1268d20
extern template Item1402d40* std::_Uninitialized_move(Item1402d40* const, Item1402d40* const, Item1402d40*, HookAllocator1273970<Item1402d40>&);  // callee at 0x13f8120
extern template Item1402ee0* std::_Uninitialized_move(Item1402ee0* const, Item1402ee0* const, Item1402ee0*, HookAllocator1273970<Item1402ee0>&);  // callee at 0x13f8200
extern template void std::_Destroy_range<HookAllocator1273970<Item1402d40>>(Item1402d40*, Item1402d40*, HookAllocator1273970<Item1402d40>&);  // callee at 0x1264e70
extern template void std::_Destroy_range<HookAllocator1273970<Item1402ee0>>(Item1402ee0*, Item1402ee0*, HookAllocator1273970<Item1402ee0>&);  // callee at 0x1264f50

// Each of these three moves the items into a new block with room for exactly the given number, destroys the old items, except
// that those of the first kind need no destruction, and frees the old block.
template void HookedVector1273970<Item1273970>::_Reallocate_exactly(const std::size_t);
template void HookedVector1273970<Item1402d40>::_Reallocate_exactly(const std::size_t);
template void HookedVector1273970<Item1402ee0>::_Reallocate_exactly(const std::size_t);

// Grows a full vector: gets a larger block, moves the given item into it and then the old items around it, hands the new block to the vector
// and returns the place of the new item. The second one copies the given item instead.
template Item13e38c0* HookedVector1273970<Item13e38c0>::_Emplace_reallocate<Item13e38c0>(Item13e38c0* const, Item13e38c0&&);
template Item1418f70* HookedVector1273970<Item1418f70>::_Emplace_reallocate<const Item1418f70&>(Item1418f70* const, const Item1418f70&);

// Each of these two does the same with an empty new item in place of a given one.
template Item13f6620* HookedVector1273970<Item13f6620>::_Emplace_reallocate<>(Item13f6620* const);
template Item140fb10* HookedVector1273970<Item140fb10>::_Emplace_reallocate<>(Item140fb10* const);
