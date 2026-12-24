// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffect, ImageSpaceEffectHDR: EXE_RTTI
// Member150b8f0, Function150b8f0, unk00, unk08, unk40, unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Member150b8f0
{
public:
    void Function150b8f0(std::uint32_t a_arg1);
    ~Member150b8f0();

    std::uint8_t unk00[0x10];  // 00
};

// The base; only what this constructor needs is declared.
class ImageSpaceEffect
{
public:
    ImageSpaceEffect();  // callee at 0x1553950
    virtual ~ImageSpaceEffect();

    std::uint8_t  unk08[0x38];  // 08
    Member150b8f0 unk40;  // 40
    std::uint8_t  unk50[0x40];  // 50
};

class ImageSpaceEffectHDR : public ImageSpaceEffect
{
public:
    ImageSpaceEffectHDR();
    ~ImageSpaceEffectHDR() override;
};
