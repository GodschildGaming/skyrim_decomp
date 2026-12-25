// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1569380, LightMask1569380, ShaderProperty1569380, Light1569380, SceneNode1569380, gSceneNode1569380, GetLight, IsValidLight, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, unk00, lightMask, unk158, a_mask, a_property, a_index, a_light: GUESS(low)
#pragma once

#include <cstdint>

class Light1569380
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10
    virtual void Unk_03();  // 18
    virtual void Unk_04();  // 20
    virtual bool Unk_05();  // 28
    virtual void Unk_06();  // 30
    virtual bool Unk_07();  // 38
    virtual bool Unk_08();  // 40
};

struct LightMask1569380
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t lightMask;   // 1C
};

struct ShaderProperty1569380
{
    bool IsValidLight(Light1569380* a_light);
};

struct SceneNode1569380
{
    Light1569380* GetLight(std::uint32_t a_index);

    std::uint8_t unk00[0x158];  // 000
    std::uint16_t unk158;       // 158
};

extern SceneNode1569380* gSceneNode1569380;

std::uint32_t Function1569380(const LightMask1569380* a_mask, ShaderProperty1569380* a_property);  // compared: 0x1569380
