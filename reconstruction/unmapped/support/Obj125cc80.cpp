// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x125cc80 Obj125cc80::Reset
// CI hash: 0x125cc80 ?Reset@Obj125cc80@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj125cc80.h"

// Takes over a_block and frees the block held before.
// noexcept: see the declaration; the exception data has one terminate state, which covers the call to Free
void Obj125cc80::Reset(void* a_block) noexcept
{
    void* old = block;
    block = a_block;
    if (old) {
        Free(old);
    }
}
