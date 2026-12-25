// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120620, Function120620, a_value, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Obj120620
{
public:
    std::uint32_t Function120620(std::uint32_t a_value);

    std::atomic<std::uint32_t> unk00;  // 00
};
