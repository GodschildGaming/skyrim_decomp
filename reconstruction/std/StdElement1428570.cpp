// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there; UniquePtr.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0; ~UniquePtr and the move, from unmapped/support/UniquePtr.h, from repository unit 0x13d83f0.
// 0x1428570 std::_Uninitialized_backout_al<>::~_Uninitialized_backout_al
// CI hash: 0x1428570 ??1?$_Uninitialized_backout_al@PEAV?$UniquePtr@UObject1428570@@@bnet@@V?$AcquiringAllocator1302e30@V?$UniquePtr@UObject1428570@@@bnet@@@@@std@@QEAA@XZ
#include "StdElement1428570.h"

// Destroys the elements built so far, unless they were given away.
template Backout1428570::~_Uninitialized_backout_al();
