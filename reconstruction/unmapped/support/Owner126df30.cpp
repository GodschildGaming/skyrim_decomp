// Source exposure: binary-analysis (the pinned image listing; names from the included Function_126e590.h, labelled there).
// Code origin: adapted from the merged twin unmapped/support/Function_126e590.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x126df30 Owner126df30::~Owner126df30
// CI hash: 0x126df30 ??1Owner126df30@@QEAA@XZ
// Adapted bodies: Owner126df30::FreeItems, after the twin 0x126e590 (reconstruction/unmapped/support/Function_126e590.cpp)
#include "Owner126df30.h"

// Clears the object, then frees the item buffer.
Owner126df30::~Owner126df30()
{
    Clear_1274520();
    FreeItems();
}
