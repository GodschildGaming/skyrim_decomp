// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Camera_ef0d20, dirX7C, dirY88, dirZ94, posXA0, posYA4, posZA8, left150, right154, top158, bottom15C, ortho168, Sphere_ef0d20, x00, y04, z08, radius0C, ScreenSize_ef0d20, width00, height04, Functionef0d20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Camera_ef0d20 {
    std::uint8_t unk00[0x7C];
    float dirX7C;
    std::uint8_t unk80[0x8];
    float dirY88;
    std::uint8_t unk8C[0x8];
    float dirZ94;
    std::uint8_t unk98[0x8];
    float posXA0;
    float posYA4;
    float posZA8;
    std::uint8_t unkAC[0xA4];
    float left150;
    float right154;
    float top158;
    float bottom15C;
    std::uint8_t unk160[0x8];
    bool ortho168;
};
static_assert(offsetof(Camera_ef0d20, dirX7C) == 0x7C, "Camera_ef0d20::dirX7C offset");
static_assert(offsetof(Camera_ef0d20, dirY88) == 0x88, "Camera_ef0d20::dirY88 offset");
static_assert(offsetof(Camera_ef0d20, dirZ94) == 0x94, "Camera_ef0d20::dirZ94 offset");
static_assert(offsetof(Camera_ef0d20, posXA0) == 0xA0, "Camera_ef0d20::posXA0 offset");
static_assert(offsetof(Camera_ef0d20, left150) == 0x150, "Camera_ef0d20::left150 offset");
static_assert(offsetof(Camera_ef0d20, ortho168) == 0x168, "Camera_ef0d20::ortho168 offset");

struct Sphere_ef0d20 {
    float x00;
    float y04;
    float z08;
    float radius0C;
};
static_assert(sizeof(Sphere_ef0d20) == 0x10, "Sphere_ef0d20 size");

struct ScreenSize_ef0d20 {
    float width00;
    float height04;
};
static_assert(sizeof(ScreenSize_ef0d20) == 0x8, "ScreenSize_ef0d20 size");

void Functionef0d20(const Camera_ef0d20* cam, const Sphere_ef0d20* sphere, ScreenSize_ef0d20* outSize, float minDist);
