// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x1489c0 (skyrim_shared/magic/Unlock1489c0); the classes, the offsets and the mask differ, and the masked byte is returned instead of a truth value.
// SPDX-License-Identifier: CC0-1.0
// 0x1467610 Obj1467610::Function1467610
// CI hash: 0x1467610 ?Function1467610@Obj1467610@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x1489c0 (skyrim_shared/magic/Unlock1489c0.cpp).
#include "Obj1467610.h"

// Returns the low four bits of the first header byte; guess: the frame's opcode.
std::uint8_t Obj1467610::Function1467610() const
{
    return header->unk00 & 0x0F;
}
