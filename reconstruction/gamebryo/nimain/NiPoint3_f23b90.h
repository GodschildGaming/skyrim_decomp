// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; one shared view of the point type for the units that include it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_b_f2.cpp:26
// Adapted bodies: the NiPoint3 members and operators of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiPoint3, Unitize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_pointOrigin331c458: GUESS(low) STANDIN
// Dot, Cross, SqrLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: operator=, operator!=, operator-, operator+, operator+=, operator-=, operator*=, operator*, Dot, Cross, SqrLength, Unitize are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:25992
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142510f30.cpp:39
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 (MIT): operator+, operator+=, operator-=, operator*=, operator*, Dot, Cross, SqrLength
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140960000_9_f4.cpp:252
#pragma once

#include <math.h>

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    bool operator==(const NiPoint3& a_other) const { return x == a_other.x && y == a_other.y && z == a_other.z; }
    bool operator!=(const NiPoint3& a_other) const { return !(*this == a_other); }

    NiPoint3 operator-(const NiPoint3& a_other) const
    {
        NiPoint3 difference(*this);
        difference -= a_other;
        return difference;
    }

    NiPoint3 operator+(const NiPoint3& a_other) const
    {
        return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z);
    }

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    NiPoint3& operator-=(const NiPoint3& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    // The point scaled by a number, from either side.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    friend NiPoint3 operator*(float a_scale, const NiPoint3& a_point)
    {
        NiPoint3 scaled(a_point);
        scaled *= a_scale;
        return scaled;
    }

    float Dot(const NiPoint3& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    NiPoint3 Cross(const NiPoint3& a_other) const
    {
        return NiPoint3(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float SqrLength() const { return x * x + y * y + z * z; }

    // Scales the vector to unit length; one that is too short becomes zero.
    void Unitize()  // callee at 0x2b6540
    {
        float length = sqrtf(x * x + y * y + z * z);
        if (length > 1e-06f)
        {
            float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        }
        else
        {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458, the zero vector
