// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c8f0 Obj13c8f0::Function13c8f0
// CI hash: 0x13c8f0 ?Function13c8f0@Obj13c8f0@@SAEPEBEE@Z
// Adapted bodies: none.
#include "Obj13c8f0.h"

// Looks one byte up in a table.
std::uint8_t Obj13c8f0::Function13c8f0(const std::uint8_t* a_table, std::uint8_t a_index)
{
    return a_table[a_index];
}
