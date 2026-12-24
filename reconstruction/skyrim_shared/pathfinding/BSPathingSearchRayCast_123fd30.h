// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingSearchRayCast: EXE_RTTI
// PathingLocation, unk00, unk08, unk38, unk68, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class PathingLocation
{
public:
    PathingLocation();
    ~PathingLocation();

    std::uint8_t unk00[0x30];  // 00
};

class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();
    virtual ~BSPathingSearchRayCast();

    PathingLocation unk08;  // 08
    PathingLocation unk38;  // 38
    void*           unk68;  // 68
    std::uint8_t    unk70[0x4];  // 70
    std::uint32_t   unk74;  // 74
    std::uint32_t   unk78;  // 78
    std::uint32_t   unk7C;  // 7C
    std::uint32_t   unk80;  // 80
    std::uint32_t   unk84;  // 84
    std::uint32_t   unk88;  // 88
    void*           unk90;  // 90
    std::uint32_t   unk98;  // 98
    void*           unkA0;  // A0
    void*           unkA8;  // A8
    void*           unkB0;  // B0
    std::uint32_t   unkB8;  // B8
    float           unkBC;  // BC
    float           unkC0;  // C0
};
