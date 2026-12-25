// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Formate86e20, Ownere86e20: GUESS(low) STANDIN
// unk00, unk04, Functione86e20, a_other, Functione872a0, a_count, a_exact, unk08, unk10, count: GUESS(low)
#pragma once

#include <cstdint>

struct Formate86e20
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class Ownere86e20
{
public:
    void Functione86e20(const Ownere86e20& a_other);
    void Functione872a0(std::uint32_t a_count, bool a_exact);

    std::uint32_t unk00;        // 00
    std::uint32_t unk04;        // 04
    std::uint8_t* unk08;        // 08
    const Formate86e20* unk10;  // 10
};
