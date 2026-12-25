// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxPlaceObjectUnpackedData, GFxPlaceObjectUnpackedData::Filter, GRenderer, GRenderer::BlurFilterParams, GRenderer::Cxform, GPoint, GPointF, GColor, GColor::RGB32, GColor::ColorData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function has no recorded name, the type follows from the size and the kinds of the members it copies and from the 0x9C stride one caller uses
// filterType, angle, distance, blurFilterParams, colorMatrix, mode, blurX, blurY, passes, offset, color, color2, strength, cxform, matrix, x, y, colorData, channels, raw, blue, green, red, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxPlaceObjectUnpackedData::Filter::operator=, GPoint::operator=, GPoint::SetPoint, unk01, unk06, a_other, a_x, a_y, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A point with separate coordinates.
template <class T>
class GPoint
{
public:
    // Sets both coordinates.
    void SetPoint(T a_x, T a_y)
    {
        x = a_x;
        y = a_y;
    }

    // Copies through SetPoint.
    GPoint& operator=(const GPoint& a_other)
    {
        SetPoint(a_other.x, a_other.y);
        return *this;
    }

    T x;  // 00
    T y;  // 04
};
using GPointF = GPoint<float>;
static_assert(sizeof(GPointF) == 0x8, "GPointF size");

// A packed color.
class GColor
{
public:
    // One byte for each channel.
    struct RGB32
    {
        std::uint8_t blue;   // 0
        std::uint8_t green;  // 1
        std::uint8_t red;    // 2
        std::uint8_t alpha;  // 3
    };

    // The channels, or all of them as one value.
    union ColorData
    {
        RGB32         channels;
        std::uint32_t raw;
    };

    ColorData colorData;  // 0
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

class GRenderer
{
public:
    // A multiply and an add term for each color channel.
    class Cxform
    {
    public:
        float matrix[4][2];  // 00
    };

    // The settings of a blur, glow or shadow filter.
    struct BlurFilterParams
    {
        std::uint32_t mode;      // 00
        float         blurX;     // 04
        float         blurY;     // 08
        std::uint32_t passes;    // 0C
        GPointF       offset;    // 10
        GColor        color;     // 18
        GColor        color2;    // 1C
        float         strength;  // 20
        Cxform        cxform;    // 24
    };
};
static_assert(sizeof(GRenderer::Cxform) == 0x20, "Cxform size");
static_assert(sizeof(GRenderer::BlurFilterParams) == 0x44, "BlurFilterParams size");

struct GFxPlaceObjectUnpackedData
{
    // One filter of a display object.
    struct Filter
    {
        Filter& operator=(const Filter& a_other);  // compared: 0xdde680

        std::uint8_t                filterType;        // 00
        std::uint8_t                unk01;             // 01
        std::uint16_t               angle;             // 02
        std::uint16_t               distance;          // 04
        std::uint16_t               unk06;             // 06
        GRenderer::BlurFilterParams blurFilterParams;  // 08
        float                       colorMatrix[20];   // 4C
    };
};
static_assert(offsetof(GFxPlaceObjectUnpackedData::Filter, blurFilterParams) == 0x8, "blurFilterParams offset");
static_assert(offsetof(GFxPlaceObjectUnpackedData::Filter, colorMatrix) == 0x4C, "colorMatrix offset");
static_assert(sizeof(GFxPlaceObjectUnpackedData::Filter) == 0x9C, "Filter size");
