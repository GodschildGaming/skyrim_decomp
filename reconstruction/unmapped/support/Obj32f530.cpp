// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x32f530 Obj32f530::Function32f530
// CI hash: 0x32f530 ?Function32f530@Obj32f530@@QEBAHXZ
// 0x32f540 Obj32f530::Function32f540
// CI hash: 0x32f540 ?Function32f540@Obj32f530@@QEBAHXZ
// Adapted bodies: none.
#include "Obj32f530.h"

// Whether the stack is empty.
std::int32_t Obj32f530::Function32f530() const
{
    return unk100 == -1;
}

// Whether the stack is full.
std::int32_t Obj32f530::Function32f540() const
{
    return unk100 == 63;
}
