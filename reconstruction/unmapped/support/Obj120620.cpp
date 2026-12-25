// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120620 Obj120620::Function120620
// CI hash: 0x120620 ?Function120620@Obj120620@@QEAAII@Z
// Adapted bodies: none.
#include "Obj120620.h"

// Adds a value atomically and returns the old one.
std::uint32_t Obj120620::Function120620(std::uint32_t a_value)
{
    return unk00.fetch_add(a_value);
}
