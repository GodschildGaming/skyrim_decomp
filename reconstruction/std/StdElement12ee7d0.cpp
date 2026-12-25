// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0.
// 0x12ee7d0 std::vector<>::_Emplace_reallocate
// CI hash: 0x12ee7d0 ??$_Emplace_reallocate@AEBE@?$vector@EV?$AcquiringAllocator1302e30@E@@@std@@QEAAPEAEPEAEAEBE@Z
// 0x13767a0 std::vector<>::_Range_construct_or_tidy
// CI hash: 0x13767a0 ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$AcquiringAllocator1302e30@E@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z
#include "StdElement12ee7d0.h"

// Moves the elements into larger storage and copies a_value in at a_where.
template Element12ee7d0* Elements12ee7d0::_Emplace_reallocate<const Element12ee7d0&>(
    Element12ee7d0*,
    const Element12ee7d0&);
// Fills an empty vector with copies of the bytes from a_first to a_last.
template void Elements12ee7d0::_Range_construct_or_tidy(
    const Element12ee7d0*,
    const Element12ee7d0*,
    std::forward_iterator_tag);

// Moves the elements into storage for exactly a_newCapacity elements. Not claimed by this unit: the image has this member
// at 0x12f0d80.
template void Elements12ee7d0::_Reallocate_exactly(const std::size_t);
