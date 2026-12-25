// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item and the choice of vector member follow unmapped/support/Item1273970 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1402fb0 std::vector<Item1402fb0, HookAllocator1402fb0<Item1402fb0>>::_Reallocate_exactly
// CI hash: 0x1402fb0 ?_Reallocate_exactly@?$vector@UItem1402fb0@@V?$HookAllocator1402fb0@UItem1402fb0@@@@@std@@AEAAX_K@Z
// Adapted bodies: allocate in the header, as named there; the compared body comes from the standard header
// std::vector, std::vector::_Reallocate_exactly: the standard library's own names; the others are labelled in the header
#include "Item1402fb0.h"

// Copies the items into a new block with room for exactly the given number and frees the old block.
template void HookedVector1402fb0<Item1402fb0>::_Reallocate_exactly(const std::size_t);
