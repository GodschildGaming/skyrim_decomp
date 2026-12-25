// Source exposure: mixed (the pinned image listing; names from the included bshavok headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1123d50 Owner1123d50::Release
// CI hash: 0x1123d50 ?Release@Owner1123d50@@QEAAXXZ
// Adapted bodies: the compared body and ClearAndDeallocate, from the twin 0x1131140 (reconstruction/unmapped/support/Owner1131140_1131140.cpp)
#include "Owner1123d50.h"

// Releases the storage of both arrays, the second one first.
void Owner1123d50::Release()
{
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}
