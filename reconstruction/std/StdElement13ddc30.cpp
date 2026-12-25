// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0.
// 0x13ddc30 std::vector<>::_Emplace_reallocate
// CI hash: 0x13ddc30 ??$_Emplace_reallocate@AEBD@?$vector@DV?$AcquiringAllocator1302e30@D@@@std@@QEAAPEADPEADAEBD@Z
#include "StdElement13ddc30.h"

// Moves the elements into larger storage and copies a_value in at a_where.
template Element13ddc30* Elements13ddc30::_Emplace_reallocate<const Element13ddc30&>(
    Element13ddc30*,
    const Element13ddc30&);

// Moves the elements into storage for exactly a_newCapacity elements. Not claimed by this unit: the image has this member
// at 0x128d7f0 and 0x12f0d80, for elements of one byte.
template void Elements13ddc30::_Reallocate_exactly(const std::size_t);
