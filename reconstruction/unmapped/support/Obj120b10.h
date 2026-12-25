// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120b10, Function120b10, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Obj120b10
{
public:
    std::uint32_t Function120b10();

    std::atomic<std::uint32_t> unk00;  // 00
};
