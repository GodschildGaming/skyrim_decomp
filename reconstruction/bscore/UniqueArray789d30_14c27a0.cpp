// Source exposure: mixed (2013 map names; community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stamped as a twin of 0x789d30 (reconstruction/bscore/UniqueArray789d30.cpp, same change): source copied, element type replaced.
// 0x14c27a0 AddUnique<CountedPointer789d30<CountedObject14c27a0>, BSTArrayHeapAllocator>
// CI hash: 0x14c27a0 ??$AddUnique@V?$CountedPointer789d30@VCountedObject14c27a0@@@@VBSTArrayHeapAllocator@@@@YAIAEAV?$UniqueArray789d30@V?$CountedPointer789d30@VCountedObject14c27a0@@@@VBSTArrayHeapAllocator@@@@AEBV?$CountedPointer789d30@VCountedObject14c27a0@@@@@Z
// Adapted bodies: BSTArray::Add and BSTArray::ConstructItems, from reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the compared body, a template in the header of its twin 0x789d30 (reconstruction/bscore/UniqueArray789d30.h)
#include "UniqueArray789d30_14c27a0.h"

// Adds the pointer unless the array has it already. Returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t AddUnique(UniqueArray789d30<CountedPointer789d30<CountedObject14c27a0>, BSTArrayHeapAllocator>& a_array, const CountedPointer789d30<CountedObject14c27a0>& a_item);
