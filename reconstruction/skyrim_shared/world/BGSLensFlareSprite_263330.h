// Source exposure: mixed (the pinned image listing and its run-time type information; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLensFlareSpriteRenderData, BGSLensFlareSprite: EXE_RTTI
// Member48_263330, unk00, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk38, unk40, unk48: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_263330.h"

class Member48_263330
{
public:
    Member48_263330();
    ~Member48_263330();

    std::uint8_t unk00[0x10];  // 00
};

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    BSLensFlareSpriteRenderData() :
        unk10(1.0f),
        unk14(1.0f),
        unk18(1.0f),
        unk1C(0.1f),
        unk20(0.1f),
        unk24(1.0f),
        unk28(0),
        unk2C(1.0f),
        unk30(1),
        unk38(nullptr),
        unk40(nullptr)
    {}
    ~BSLensFlareSpriteRenderData() override;

    float         unk10;  // 10
    float         unk14;  // 14
    float         unk18;  // 18
    float         unk1C;  // 1C
    float         unk20;  // 20
    float         unk24;  // 24
    std::uint32_t unk28;  // 28
    float         unk2C;  // 2C
    std::uint32_t unk30;  // 30
    void*         unk38;  // 38
    void*         unk40;  // 40
};

class BGSLensFlareSprite : public BSLensFlareSpriteRenderData
{
public:
    BGSLensFlareSprite();
    ~BGSLensFlareSprite() override;

    Member48_263330 unk48;  // 48
};
