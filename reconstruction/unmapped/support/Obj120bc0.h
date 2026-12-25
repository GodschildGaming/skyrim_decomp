// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120bc0, Function120bc0, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Obj120bc0
{
public:
    std::uint32_t Function120bc0();

    std::atomic<std::uint32_t> unk00;  // 00
};
