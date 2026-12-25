// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SharedHold_17c03e0::Release.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17c03e0 SharedHold_17c03e0::Release
// CI hash: 0x17c03e0 ?Release@SharedHold_17c03e0@@SAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142c00000_7_o2.cpp:118
// Adapted bodies: SharedHold_17c03e0::Release.
#include "SharedHold_17c03e0.h"

// Nothing happens while other references remain.
void SharedHold_17c03e0::Release()
{
    Block_17c03e0* const block = g_shared_33d37a8;
    // The interlocked decrement makes the last owner unique across threads.
    if (block && _InterlockedDecrement(&block->references) == 0) {
        delete block;
    }
}
