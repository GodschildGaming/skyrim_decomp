// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd951a0, Functiond951a0, a_value, Functiond951b0, a_other, unk00, unk04: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objd951a0
{
public:
    bool Functiond951a0(std::uint32_t a_value) const;
    bool Functiond951b0(const Objd951a0& a_other) const;

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
