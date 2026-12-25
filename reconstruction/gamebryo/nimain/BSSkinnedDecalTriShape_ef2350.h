// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, symbol-file names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkinnedDecalTriShape_ef2350: STANDIN EXE_RTTI; the image names the class BSSkinnedDecalTriShape
// BSTriShape_ef2350: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk160, kTriShapeType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSGeometry_efc4b0.h"

// An indexed triangle mesh. The constructor below expands this one, which no merged view of BSTriShape has beside the
// geometry base, so this unit keeps a view of its own.
class BSTriShape_ef2350 : public BSGeometry_efc4b0
{
public:
    // The geometry type of triangle shapes.
    static constexpr std::uint8_t kTriShapeType = 3;

    BSTriShape_ef2350() :
        triangleCount(0),
        vertexCount(0)
    {
        type = kTriShapeType;
    }
    ~BSTriShape_ef2350() override;

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(offsetof(BSTriShape_ef2350, triangleCount) == 0x158, "triangleCount offset");

// A skinned triangle mesh drawn as a decal.
class BSSkinnedDecalTriShape_ef2350 : public BSTriShape_ef2350
{
public:
    BSSkinnedDecalTriShape_ef2350();  // compared: 0xef2350
    ~BSSkinnedDecalTriShape_ef2350() override;

    std::uint64_t unk160;  // 160
};
static_assert(sizeof(BSSkinnedDecalTriShape_ef2350) == 0x168, "BSSkinnedDecalTriShape_ef2350 size");
