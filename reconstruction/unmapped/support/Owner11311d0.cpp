// Source exposure: mixed (the pinned image listing; names from the included bshavok headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11311d0 Owner11311d0::Release
// CI hash: 0x11311d0 ?Release@Owner11311d0@@QEAAXXZ
// Adapted bodies: the compared body and ClearAndDeallocate, from the twin 0x1131140 (reconstruction/unmapped/support/Owner1131140_1131140.cpp)
#include "Owner11311d0.h"

// Releases the storage of both arrays, the second one first.
void Owner11311d0::Release()
{
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}
