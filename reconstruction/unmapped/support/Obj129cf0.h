// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129cf0, Key129cf0, unk00, a_key, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Key129cf0
{
    void* const& unk00;  // 00
};

class Obj129cf0
{
public:
    explicit Obj129cf0(const Key129cf0& a_key);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};
