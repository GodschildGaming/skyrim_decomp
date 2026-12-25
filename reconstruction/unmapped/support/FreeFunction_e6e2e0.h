// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_e6e2e0, Rect_e6e2e0, Transform_e6e2e0, Obj_e6e2e0, ApplyTransform_e6e2e0, Functione6e2e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_e6e2e0 {
    float x00;
    float y04;
};
static_assert(sizeof(Point_e6e2e0) == 0x8, "Point_e6e2e0 size");

struct Rect_e6e2e0 {
    float left00;
    float top04;
    float right08;
    float bottom0C;
};
static_assert(sizeof(Rect_e6e2e0) == 0x10, "Rect_e6e2e0 size");

struct Transform_e6e2e0 {
    std::uint8_t unk00[0x10];
};

struct Obj_e6e2e0 {
    std::uint8_t unk00[0xE90];
    float scaleE90;
    std::uint8_t unkE94[0x4];
    Transform_e6e2e0 transformE98;
};
static_assert(offsetof(Obj_e6e2e0, scaleE90) == 0xE90, "Obj_e6e2e0::scaleE90 offset");
static_assert(offsetof(Obj_e6e2e0, transformE98) == 0xE98, "Obj_e6e2e0::transformE98 offset");

Point_e6e2e0* ApplyTransform_e6e2e0(Transform_e6e2e0* transform, Point_e6e2e0* outPt, const Point_e6e2e0* inPt);

Rect_e6e2e0* Functione6e2e0(Obj_e6e2e0* obj, Rect_e6e2e0* rect, bool expandX, bool applyTransform);
