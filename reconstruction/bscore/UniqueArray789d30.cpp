// Source exposure: mixed (2013 map names; community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; Add and ConstructItems follow BSTArray of the merged reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h.
// 0x789d30 AddUnique<CountedPointer789d30<CountedObject789d30>, BSTArrayHeapAllocator>
// CI hash: 0x789d30 ??$AddUnique@V?$CountedPointer789d30@VCountedObject789d30@@@@VBSTArrayHeapAllocator@@@@YAIAEAV?$UniqueArray789d30@V?$CountedPointer789d30@VCountedObject789d30@@@@VBSTArrayHeapAllocator@@@@AEBV?$CountedPointer789d30@VCountedObject789d30@@@@@Z
// Adapted bodies: BSTArray::Add and BSTArray::ConstructItems, from reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
#include "UniqueArray789d30.h"

// Adds the pointer unless the array has it already. Returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t AddUnique(UniqueArray789d30<CountedPointer789d30<CountedObject789d30>, BSTArrayHeapAllocator>& a_array, const CountedPointer789d30<CountedObject789d30>& a_item);
