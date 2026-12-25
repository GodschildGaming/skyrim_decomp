// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121270, Source121270, unk00, unk08, unk10, unk14, unk18, a_source, unk04: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source121270
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

class Obj121270
{
public:
    explicit Obj121270(Source121270* a_source);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    Source121270* unk08;  // 08
};
