// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the release follows the matched 0x10d6a0 (reconstruction/unmapped/support/Function_10d6a0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x10fc00 HeldBlock10fc00<Tag10fc00>::Reset
// CI hash: 0x10fc00 ?Reset@?$HeldBlock10fc00@UTag10fc00@@@@QEAAAEAV1@XZ
// 0x144a00 HeldBlock10fc00<Tag144a00>::Reset
// CI hash: 0x144a00 ?Reset@?$HeldBlock10fc00@UTag144a00@@@@QEAAAEAV1@XZ
// 0x118280 DestroyHeldBlocks118280
// CI hash: 0x118280 ?DestroyHeldBlocks118280@@YAXPEAUHeldBlock118280@@0@Z
// Adapted bodies: the release in HeldBlock10fc00::Reset, from the destructor 0x10d6a0 (reconstruction/unmapped/support/Function_10d6a0.cpp)
#include "HeldBlock10fc00.h"

// The two holders whose reset the image keeps out of line.
// noexcept: the target's exception data has a terminate state over the setup call too
template HeldBlock10fc00<Tag10fc00>& HeldBlock10fc00<Tag10fc00>::Reset() noexcept;
template HeldBlock10fc00<Tag144a00>& HeldBlock10fc00<Tag144a00>::Reset() noexcept;

// Frees the block of every element in the range.
void DestroyHeldBlocks118280(HeldBlock118280* a_first, HeldBlock118280* a_last)
{
    for (; a_first != a_last; ++a_first) {
        a_first->~HeldBlock118280();
    }
}
