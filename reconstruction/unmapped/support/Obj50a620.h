// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj50a620, a_first, a_second, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj50a620
{
public:
    Obj50a620(void* a_first, std::uint32_t a_second);

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
};
