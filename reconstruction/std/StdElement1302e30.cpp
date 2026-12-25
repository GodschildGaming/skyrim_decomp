// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0.
// 0x1302e30 std::vector<>::_Emplace_reallocate
// CI hash: 0x1302e30 ??$_Emplace_reallocate@AEBV?$shared_ptr@UObject1302e30@@@std@@@?$vector@V?$shared_ptr@UObject1302e30@@@std@@V?$AcquiringAllocator1302e30@V?$shared_ptr@UObject1302e30@@@std@@@@@std@@QEAAPEAV?$shared_ptr@UObject1302e30@@@1@PEAV21@AEBV21@@Z
#include "StdElement1302e30.h"

// Moves the elements into larger storage and copies a_value in at a_where.
template Element1302e30* Elements1302e30::_Emplace_reallocate<const Element1302e30&>(
    Element1302e30*,
    const Element1302e30&);
