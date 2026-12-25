// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_e_o2.cpp:6
// StrokerAA, calcWidths, MiterLimit, StyleLeft, StyleRight, WidthLeft, WidthRight, AaWidthLeft, AaWidthRight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WidthsType, solidWidthL, solidWidthR, solidWidth, totalWidthL, totalWidthR, totalWidth, widthCoeff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// solidCoeffL, solidCoeffR, solidLimitL, solidLimitR, totalLimitL, totalLimitR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// solidFlagL, solidFlagR, aaFlagL, aaFlagR, solidFlag, rightSideCalc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Turns a path into a stroke with a soft fringe on both sides.
class StrokerAA
{
public:
    // The widths of one stroke and the ratios that follow from them; L and R are the two sides.
    struct WidthsType
    {
        float solidWidthL;    // 00
        float solidWidthR;    // 04
        float solidWidth;     // 08
        float totalWidthL;    // 0C
        float totalWidthR;    // 10
        float totalWidth;     // 14
        float widthCoeff;     // 18
        float solidCoeffL;    // 1C
        float solidCoeffR;    // 20
        float solidLimitL;    // 24
        float solidLimitR;    // 28
        float totalLimitL;    // 2C
        float totalLimitR;    // 30
        bool  solidFlagL;     // 34
        bool  solidFlagR;     // 35
        bool  aaFlagL;        // 36
        bool  aaFlagR;        // 37
        bool  solidFlag;      // 38
        bool  rightSideCalc;  // 39
    };

    virtual ~StrokerAA();  // 00

    // Fills the widths from the settings of the stroke.
    void calcWidths(WidthsType& a_widths) const;

    std::uint8_t  unk08[0x4];    // 08
    float         MiterLimit;    // 0C
    std::uint32_t StyleLeft;     // 10
    std::uint32_t StyleRight;    // 14
    float         WidthLeft;     // 18
    float         WidthRight;    // 1C
    float         AaWidthLeft;   // 20
    float         AaWidthRight;  // 24
};
static_assert(offsetof(StrokerAA, MiterLimit) == 0x0C, "StrokerAA::MiterLimit offset");
