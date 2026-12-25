// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1135da0, Function1135da0, a_index, Function1135dc0, Function11381c0, a_value, Function11381e0, unk00, unk08, unk10, unk20: GUESS(low) STANDIN; original owner is unknown; that the four functions share one class is a guess from the same two arrays; the distance of the arrays gives the length of the first, that of the second is a guess
#pragma once
#include <cstdint>

class Obj1135da0
{
public:
    std::uint16_t Function1135da0(std::int32_t a_index) const;
    std::uint16_t Function1135dc0(std::int32_t a_index) const;
    void Function11381c0(std::int32_t a_index, std::uint16_t a_value);
    void Function11381e0(std::int32_t a_index, std::uint16_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10[8];  // 10
    std::uint16_t unk20[8];  // 20
};
