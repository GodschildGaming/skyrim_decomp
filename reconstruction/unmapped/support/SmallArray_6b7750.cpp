// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x61ff20.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b7750 SmallArray_6b7750::ReserveMore
// CI hash: 0x6b7750 ?ReserveMore@SmallArray_6b7750@@QEAAXI@Z
// Adapted bodies: SmallArray_6b7750::ReserveMore, from its twin 0x61ff20 (reconstruction/gamebryo/nimain/BSFurnitureMarkerArray61ff20_61ff20.cpp)
#include "SmallArray_6b7750.h"

// Makes room for more elements beyond the ones in use.
void SmallArray_6b7750::ReserveMore(std::uint32_t a_extra)
{
    const std::uint32_t wanted = size + a_extra;
    const std::uint32_t room = QAllocSize();
    if (wanted > room) {
        BSTArrayBase::Reserve(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>>(this), room, wanted, 8);
    }
}
