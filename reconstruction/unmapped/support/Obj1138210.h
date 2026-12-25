// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1138210, Function1138210, a_data, Function1138230, unk00, unk08, unk10, unk18, unk1C, unk20, unk28: GUESS(low) STANDIN; original owner is unknown; not the class of Obj1135da0, which has arrays at these offsets
#pragma once
#include <cstdint>

class Obj1138210
{
public:
    void Function1138210(void* a_data);
    void Function1138230(void* a_data);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    std::uint32_t unk28;  // 28
};
