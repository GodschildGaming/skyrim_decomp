// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiations of the compiler's standard header template over a stand-in element, as in the merged std/StdVector12896b0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the compared bodies are the standard container's own members
// 0x1287a60 std::vector<StdElement1287a60>::_Emplace_reallocate
// CI hash: 0x1287a60 ??$_Emplace_reallocate@UStdElement1287a60@@@?$vector@UStdElement1287a60@@V?$allocator@UStdElement1287a60@@@std@@@std@@QEAAPEAUStdElement1287a60@@QEAU2@$$QEAU2@@Z
// 0x1288600 std::vector<StdElement1287a60>::vector
// CI hash: 0x1288600 ??0?$vector@UStdElement1287a60@@V?$allocator@UStdElement1287a60@@@std@@@std@@QEAA@AEBV01@@Z
// 0x1289c30 std::vector<StdElement1287a60>::_Reallocate_exactly
// CI hash: 0x1289c30 ?_Reallocate_exactly@?$vector@UStdElement1287a60@@V?$allocator@UStdElement1287a60@@@std@@@std@@AEAAX_K@Z
// Names as labelled in the header.
#include "StdElement1287a60.h"

// The library's request for a block of memory; the program has it as a function of its own at 0x10ec50, which other vectors use as well.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// Moves the elements to a larger array and adds one more at the given position; returns the new element.
template StdElement1287a60* std::vector<StdElement1287a60>::_Emplace_reallocate<StdElement1287a60>(StdElement1287a60* const, StdElement1287a60&&);

// Makes a copy of another vector, with room for exactly its elements.
template std::vector<StdElement1287a60>::vector(const std::vector<StdElement1287a60>&);

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement1287a60>::_Reallocate_exactly(std::size_t);
