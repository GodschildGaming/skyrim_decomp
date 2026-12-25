// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ccc80, Function12ccc80, Function12ccb50, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj12ccc80
{
public:
    void Function12ccc80();
    void Function12ccb50();  // external: 0x12ccb50

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::int64_t unk18;  // 18
};
