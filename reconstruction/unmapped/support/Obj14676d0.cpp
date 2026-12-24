// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x1489c0 (skyrim_shared/magic/Unlock1489c0); the classes, the offsets and the mask differ, and the masked byte is returned instead of a truth value.
// SPDX-License-Identifier: CC0-1.0
// 0x14676d0 Obj14676d0::Function14676d0
// CI hash: 0x14676d0 ?Function14676d0@Obj14676d0@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x1489c0 (skyrim_shared/magic/Unlock1489c0.cpp).
#include "Obj14676d0.h"

// Returns the low seven bits of the second header byte; guess: the short form of the payload length.
std::uint8_t Obj14676d0::Function14676d0() const
{
    return header->unk01 & 0x7F;
}
