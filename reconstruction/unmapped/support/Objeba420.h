// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x259190 (unmapped/wrappers/FreeFunction_259190); written here as a constructor.
// SPDX-License-Identifier: CC0-1.0
// Objeba420, unk00, unk08, unk0C: GUESS(low) STANDIN; the owner is unknown; guess: a constructor of two 32-bit members, because it returns the object
#pragma once

#include <cstdint>

class Objeba420
{
public:
    Objeba420();  // compared: 0xeba420

    std::uint64_t unk00;  // 00; left as it is
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Objeba420) == 0x10, "object size");
