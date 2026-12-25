// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b20, Function120b20, a_value, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Obj120b20
{
public:
    std::uint32_t Function120b20(std::uint32_t a_value);

    std::atomic<std::uint32_t> unk00;  // 00
};
