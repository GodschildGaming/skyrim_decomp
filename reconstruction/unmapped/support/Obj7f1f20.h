// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7f1f20, Function7f1f20, a_value, unk00, unk70, unk74: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj7f1f20
{
public:
    void Function7f1f20(float a_value);

    std::uint64_t unk00[14];  // 00; not used here
    std::uint32_t unk70;  // 70
    float unk74;  // 74
};
