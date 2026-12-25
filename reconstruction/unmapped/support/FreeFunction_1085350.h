// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1085350, Matrix3_1085350, Point3_1085350, Aabb1085350, Transform1085350, Shape1085350, SubObject1085350, Owner1085350, gScale1085350, gHalfVec1085350, MakeIdentity, GetAabb, Apply, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, entry, x, y, z, min, max, rotate, translate, scale, unk00, shape, sub20, a_self, a_aabb, a_info: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Matrix3_1085350
{
    void MakeIdentity()
    {
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = 1.0f;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    float entry[3][3];  // 00
};

struct Point3_1085350
{
    Point3_1085350()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Aabb1085350
{
    __m128 min;  // 00
    __m128 max;  // 10
};

struct Transform1085350
{
    Transform1085350()
    {
        rotate.MakeIdentity();
        scale = 1.0f;
    }

    Matrix3_1085350 rotate;    // 00
    Point3_1085350 translate;  // 24
    float scale;               // 30
};

class Shape1085350
{
public:
    virtual void Unk_00();                    // 00
    virtual void Unk_01();                    // 08
    virtual void Unk_02();                    // 10
    virtual void Unk_03();                    // 18
    virtual void Unk_04();                    // 20
    virtual void Unk_05();                    // 28
    virtual void Unk_06();                    // 30
    virtual void GetAabb(Aabb1085350* a_aabb);  // 38
};

struct SubObject1085350
{
    std::uint8_t unk00[0x10];  // 00
    Shape1085350* shape;       // 10
};

struct Owner1085350
{
    void Apply(const Transform1085350* a_info);

    std::uint8_t unk00[0x20];  // 00
    SubObject1085350* sub20;   // 20
};

extern const float gScale1085350;
extern const __m128 gHalfVec1085350;

void Function1085350(Owner1085350* a_self);  // compared: 0x1085350
