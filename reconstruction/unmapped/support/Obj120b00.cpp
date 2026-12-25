// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120b00 Obj120b00::Function120b00
// CI hash: 0x120b00 ?Function120b00@Obj120b00@@QEAAIXZ
// Adapted bodies: none.
#include "Obj120b00.h"

// Counts up atomically and returns the old count.
std::uint32_t Obj120b00::Function120b00()
{
    return unk00++;
}
