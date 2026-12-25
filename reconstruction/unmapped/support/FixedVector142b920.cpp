// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: the class and its clear follow FixedVector1281c90 of the merged unmapped/support/FixedVector1281c90.h; offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x142b920 FixedVector142b920::clear
// CI hash: 0x142b920 ?clear@FixedVector142b920@@QEAAXXZ
// Adapted bodies: clear, from FixedVector1281c90 (reconstruction/unmapped/support/FixedVector1281c90.h)
// Names as labelled in the header.
#include "FixedVector142b920.h"

// Cleans up all elements, wherever they are.
void FixedVector142b920::clear()
{
    if (heap.empty()) {
        RunAll1428ef0();
    } else {
        heap.clear();
    }
    count = 0;
}
