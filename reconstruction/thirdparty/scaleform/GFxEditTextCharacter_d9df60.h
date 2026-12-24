// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D, Scaleform::Render::Text::DocView, Scaleform::Render::Text::DocView::GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// DisplayInfo, DisplayInfo::Flag, DisplayInfo::kX, DisplayInfo::kY, DisplayInfo::GetX, DisplayInfo::GetY, DisplayInfo::IsFlagSet, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, Functiond9df60, PointF, RectF, left, top, right, bottom, GeometryRecord, newX, newY, result, point, info, flag, kTwipsPerPixel, kTwipsPerPixelF, position, returned, corner, viewRect, Functiond03ee0, Functiond03e90, varsSet, matrix, geometry, document, x, y, unk10, unk000, unk070, unk0E0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PointF
{
    // Leaves the coordinates unset.
    PointF() {}
    // A point at the given coordinates.
    PointF(float newX, float newY) : x(newX), y(newY) {}

    // 00
    float x;
    // 04
    float y;
};

struct RectF
{
    // 00
    float left;
    // 04
    float top;
    // 08
    float right;
    // 0C
    float bottom;
};

class GMatrix2D
{
public:
    void Functiond03ee0(PointF* result, const PointF& point) const;  // callee at 0xd03ee0
    void Functiond03e90(PointF* result, const PointF& point) const;  // callee at 0xd03e90

    // 00
    float data[2][3];
};

class DisplayInfo
{
public:
    enum Flag : std::uint16_t
    {
        kX = 1 << 0,
        kY = 1 << 1
    };

    // True when the value the flag stands for was set.
    bool IsFlagSet(Flag flag) const { return (varsSet & flag) != 0; }
    // The position the flags kX and kY stand for.
    double GetX() const { return x; }
    double GetY() const { return y; }

    // 00
    double x;
    // 08
    double y;
    // 10
    std::uint64_t unk10[0x1a];
    // E0
    std::uint16_t varsSet;
};
static_assert(offsetof(DisplayInfo, varsSet) == 0xE0, "set flags sit at 0xE0");

namespace Scaleform { namespace Render { namespace Text
{
    class DocView
    {
    public:
        const RectF* GetViewRect();  // callee at 0xe4df10
    };
}}}

// Only the first two words are used; that they are twips is a guess.
struct GeometryRecord
{
    // 00
    std::int32_t x;
    // 04
    std::int32_t y;
};

class GFxEditTextCharacter
{
public:
    PointF Functiond9df60(const DisplayInfo& info);  // compared: 0xd9df60

    // 000
    std::uint64_t unk000[0xb];
    // 058
    GMatrix2D matrix;
    // 070
    std::uint64_t unk070[0xd];
    // 0D8
    GeometryRecord* geometry;
    // 0E0
    std::uint64_t unk0E0[0x7];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(offsetof(GFxEditTextCharacter, geometry) == 0xD8, "geometry pointer sits at 0xD8");
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "document sits at 0x118");
