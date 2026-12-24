// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Streamdf97a0, ReadLowdf97a0, ReadHighdf97a0, Loaderdf97a0, GetStreamdf97a0, Readdf97a0, unk00, stream, other: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Streamdf97a0
{
    void ReadLowdf97a0(void* a_target, std::int32_t a_tag);
    void ReadHighdf97a0(void* a_target, std::int32_t a_tag);

    std::uint8_t unk00[0x3A0];  // 00
};

struct Loaderdf97a0
{
    // Returns the replacement stream when there is one.
    Streamdf97a0* GetStreamdf97a0() { return other ? other : &stream; }

    std::uint8_t unk00[0x48];  // 000
    Streamdf97a0 stream;       // 048
    Streamdf97a0* other;       // 3E8

    void Readdf97a0(void* a_target, std::int32_t a_tag);
};
