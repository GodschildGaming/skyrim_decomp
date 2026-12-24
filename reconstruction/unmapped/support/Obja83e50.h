// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x995da0 (reconstruction/unmapped/support/Obj995da0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Obja83e50, Targeta83e50, Obja83e50::Functiona83e50, Obja83e50::target, Targeta83e50::unk00, Targeta83e50::unk30: STANDIN GUESS(low); the owner and the type of the member are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Targeta83e50
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint64_t unk30;        // 30
};
static_assert(offsetof(Targeta83e50, unk30) == 0x30, "unk30 offset");

class Obja83e50
{
public:
    std::uint64_t& Functiona83e50() const;

    Targeta83e50* target;  // 00
};
