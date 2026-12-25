// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there; UniquePtr.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// Adapted bodies: destroy and deallocate of the allocator, from unmapped/support/HookAllocator1382db0.h, from repository unit 0x1382db0; ~UniquePtr and the move, from unmapped/support/UniquePtr.h, from repository unit 0x13d83f0.
// 0x138e210 std::vector<>::_Emplace_reallocate
// CI hash: 0x138e210 ??$_Emplace_reallocate@UStdElement138e210@@@?$vector@UStdElement138e210@@V?$AcquiringAllocator1302e30@UStdElement138e210@@@@@std@@QEAAPEAUStdElement138e210@@PEAU2@$$QEAU2@@Z
// 0x138fd00 std::_Uninitialized_move
// CI hash: 0x138fd00 ??$_Uninitialized_move@PEAUStdElement138e210@@PEAU1@V?$AcquiringAllocator1302e30@UStdElement138e210@@@@@std@@YAPEAUStdElement138e210@@QEAU1@0PEAU1@AEAV?$AcquiringAllocator1302e30@UStdElement138e210@@@@@Z
// 0x139b550 std::vector<>::_Reallocate_exactly
// CI hash: 0x139b550 ?_Reallocate_exactly@?$vector@UStdElement138e210@@V?$AcquiringAllocator1302e30@UStdElement138e210@@@@@std@@AEAAX_K@Z
#include "StdElement138e210.h"

// Moves the elements into larger storage and moves a_value in at a_where.
template StdElement138e210* Elements138e210::_Emplace_reallocate<StdElement138e210>(
    StdElement138e210*,
    StdElement138e210&&);
// Moves the elements from a_first to a_last into raw storage at a_dest and returns its end.
template StdElement138e210* std::_Uninitialized_move<StdElement138e210*, StdElement138e210*, AcquiringAllocator1302e30<StdElement138e210>>(
    StdElement138e210* const,
    StdElement138e210* const,
    StdElement138e210*,
    AcquiringAllocator1302e30<StdElement138e210>&);
// Moves the elements into storage for exactly a_newCapacity elements.
template void Elements138e210::_Reallocate_exactly(const std::size_t);
