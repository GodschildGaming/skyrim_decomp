// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0.
// 0x138e540 std::vector<>::_Emplace_reallocate
// CI hash: 0x138e540 ??$_Emplace_reallocate@AEBG@?$vector@GV?$AcquiringAllocator1302e30@G@@@std@@QEAAPEAGPEAGAEBG@Z
// 0x139b700 std::vector<>::_Reallocate_exactly
// CI hash: 0x139b700 ?_Reallocate_exactly@?$vector@GV?$AcquiringAllocator1302e30@G@@@std@@AEAAX_K@Z
// 0x146f2d0 std::vector<>::vector
// CI hash: 0x146f2d0 ??0?$vector@GV?$AcquiringAllocator1302e30@G@@@std@@QEAA@AEBV01@@Z
// 0x146f650 std::vector<>::operator=
// CI hash: 0x146f650 ??4?$vector@GV?$AcquiringAllocator1302e30@G@@@std@@QEAAAEAV01@AEBV01@@Z
#include "StdElement138e540.h"

// Moves the elements into larger storage and copies a_value in at a_where.
template Element138e540* Elements138e540::_Emplace_reallocate<const Element138e540&>(
    Element138e540*,
    const Element138e540&);
// Moves the elements into storage for exactly a_newCapacity elements.
template void Elements138e540::_Reallocate_exactly(const std::size_t);
// Makes a copy of another vector.
template Elements138e540::vector(const Elements138e540&);
// Replaces the elements with copies of those of another vector.
template Elements138e540& Elements138e540::operator=(const Elements138e540&);
