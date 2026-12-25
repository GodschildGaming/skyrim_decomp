// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj32f520, Function32f520, unk00, unk200: GUESS(low) STANDIN; original owner is unknown; that this is a stack of 64 entries with the index of its top entry is a guess
#pragma once
#include <cstdint>

class Obj32f520
{
public:
    std::int32_t Function32f520() const;

    void* unk00[64];      // 00
    std::int32_t unk200;  // 200
};
