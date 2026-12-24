// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkSolverAllocator: EXE_RTTI
// Memberaa9b80, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C, unk40, unk44, unk440: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Memberaa9b80
{
public:
    Memberaa9b80(void* a_arg1);
    ~Memberaa9b80();

    std::uint8_t unk00[0x10];  // 00
};

class hkSolverAllocator
{
public:
    hkSolverAllocator();
    virtual ~hkSolverAllocator();

    void*         unk08;  // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    std::uint32_t unk20;  // 20
    void*         unk28;  // 28
    void*         unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint8_t  unk44[0x3FC];  // 44
    Memberaa9b80  unk440;  // 440
};
