// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x259190 (unmapped/wrappers/FreeFunction_259190); written here as a constructor.
// SPDX-License-Identifier: CC0-1.0
// Obj15339b0, unk00, unk04: GUESS(low) STANDIN; the owner is unknown; guess: a constructor of two 32-bit members, because it returns the object
#pragma once

#include <cstdint>

class Obj15339b0
{
public:
    Obj15339b0();  // compared: 0x15339b0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Obj15339b0) == 0x8, "object size");
