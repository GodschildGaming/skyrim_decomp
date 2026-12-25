// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1fb550, Source1fb550, Function1fb550, unk00, unk08, unk10, unk14, a_source, Function1fb560, a_value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Source1fb550
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

class Obj1fb550
{
public:
    void Function1fb550(const Source1fb550* a_source);
    void Function1fb560(std::uint32_t a_value);  // external: 0x1fb560
};
