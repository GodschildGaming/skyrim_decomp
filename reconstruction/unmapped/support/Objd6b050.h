// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd6b050, Partd6b050, unk00, unk90, a_part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Partd6b050
{
    std::uint64_t unk00[18];  // 00; not used here
    std::int32_t unk90;  // 90
};

class Objd6b050
{
public:
    explicit Objd6b050(Partd6b050* a_part);
    ~Objd6b050();

    Partd6b050* unk00;  // 00
};
