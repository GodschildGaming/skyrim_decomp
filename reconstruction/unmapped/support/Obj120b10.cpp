// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120b10 Obj120b10::Function120b10
// CI hash: 0x120b10 ?Function120b10@Obj120b10@@QEAAIXZ
// Adapted bodies: none.
#include "Obj120b10.h"

// Counts down atomically and returns the old count.
std::uint32_t Obj120b10::Function120b10()
{
    return unk00--;
}
