// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_1524950, BaseMat_1524950, MidMat_1524950, DerivedMat_1524950, Cache_1524950, g_defaultLightingMaterial, g_vec20cee50, g_vec1a6fc00, g_cache32309d8, Create_1563d10, Function1524950, x00, y04, z08, unk08, vec38, ptr48, val50, ptr58, ptr60, ptr68, mode70, ptr78, vec80, ptr90, val98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_1524950
{
    float x00;
    float y04;
    float z08;
};
static_assert(sizeof(Vec3_1524950) == 0xC, "Vec3_1524950 size");

extern const Vec3_1524950 g_vec20cee50;
extern const __m128       g_vec1a6fc00;

struct BaseMat_1524950
{
    BaseMat_1524950();  // callee: 0x15755b0
    virtual ~BaseMat_1524950();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BaseMat_1524950) == 0x38, "BaseMat_1524950 size");

struct MidMat_1524950 : BaseMat_1524950
{
    // Initializes lighting material base fields to defaults.
    MidMat_1524950() :
        BaseMat_1524950(),
        vec38(g_vec20cee50),
        ptr48(nullptr),
        val50(0xFFFFFFFFu),
        ptr58(nullptr),
        ptr60(nullptr),
        ptr68(nullptr),
        mode70(3u),
        ptr78(nullptr),
        vec80(g_vec1a6fc00),
        ptr90(nullptr),
        val98(0u)
    {}

    ~MidMat_1524950() override;  // callee: 0x1523680

    Vec3_1524950  vec38;
    void*         ptr48;
    std::uint32_t val50;
    void*         ptr58;
    void*         ptr60;
    void*         ptr68;
    std::uint32_t mode70;
    void*         ptr78;
    __m128        vec80;
    void*         ptr90;
    std::uint32_t val98;
};
static_assert(offsetof(MidMat_1524950, vec38) == 0x38, "MidMat_1524950::vec38");
static_assert(offsetof(MidMat_1524950, ptr48) == 0x48, "MidMat_1524950::ptr48");
static_assert(offsetof(MidMat_1524950, val50) == 0x50, "MidMat_1524950::val50");
static_assert(offsetof(MidMat_1524950, ptr58) == 0x58, "MidMat_1524950::ptr58");
static_assert(offsetof(MidMat_1524950, ptr60) == 0x60, "MidMat_1524950::ptr60");
static_assert(offsetof(MidMat_1524950, mode70) == 0x70, "MidMat_1524950::mode70");
static_assert(offsetof(MidMat_1524950, ptr78) == 0x78, "MidMat_1524950::ptr78");
static_assert(offsetof(MidMat_1524950, vec80) == 0x80, "MidMat_1524950::vec80");
static_assert(offsetof(MidMat_1524950, ptr90) == 0x90, "MidMat_1524950::ptr90");
static_assert(offsetof(MidMat_1524950, val98) == 0x98, "MidMat_1524950::val98");
static_assert(sizeof(MidMat_1524950) == 0xA0, "MidMat_1524950 size");

struct DerivedMat_1524950 : MidMat_1524950
{
    // Constructs the derived default lighting material.
    DerivedMat_1524950() :
        MidMat_1524950()
    {}
};
static_assert(sizeof(DerivedMat_1524950) == 0xA0, "DerivedMat_1524950 size");

struct Cache_1524950;

extern BaseMat_1524950* g_defaultLightingMaterial;
extern Cache_1524950*   g_cache32309d8;

BaseMat_1524950* Create_1563d10(Cache_1524950* a_cache, DerivedMat_1524950* a_template, std::uint32_t a_arg3, std::uint32_t a_arg4);  // callee: 0x1563d10

void Function1524950();  // compared: 0x1524950
