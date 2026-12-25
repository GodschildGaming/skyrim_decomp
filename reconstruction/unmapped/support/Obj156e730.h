// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj156e730, Entry156e730, Function156e730, unk00, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry156e730
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class Obj156e730
{
public:
    Entry156e730* Function156e730() const;

    Entry156e730* unk00;  // 00
};
