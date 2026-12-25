// Source exposure: binary-analysis (the pinned image listing; names from the included Function_126e480.h, labelled there).
// Code origin: adapted from the merged twin unmapped/support/Function_126e480.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x126de70 Owner126de70::~Owner126de70
// CI hash: 0x126de70 ??1Owner126de70@@QEAA@XZ
// Adapted bodies: Owner126de70::FreeItems, after the twin 0x126e480 (reconstruction/unmapped/support/Function_126e480.cpp)
#include "Owner126de70.h"

// Clears the object, then frees the item buffer.
Owner126de70::~Owner126de70()
{
    Clear_12743c0();
    FreeItems();
}
