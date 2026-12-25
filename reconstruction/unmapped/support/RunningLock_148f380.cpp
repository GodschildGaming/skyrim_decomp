// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RunningLock_148f380::Release.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x148f380 RunningLock_148f380::Release
// CI hash: 0x148f380 ?Release@RunningLock_148f380@@QEAAXPEAUFrame_148f380@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_d_o2.cpp:308
// Adapted bodies: RunningLock_148f380::Release.
// CrashLogger lists 0x148f380 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "RunningLock_148f380.h"

// Nothing happens unless the given stack is the owner.
void RunningLock_148f380::Release(Frame_148f380* a_stack)
{
    if (a_stack) {
        std::int64_t current = owner;
        do {
            if (reinterpret_cast<Frame_148f380*>(current & ~1ll) != a_stack) {
                return;
            }
        } while (!Exchange_148f380(&owner, current & 1, current));
        // intrinsic: the reference count is changed with a locked decrement
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_stack->references));
    }
}
