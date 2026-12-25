// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_e_o2.cpp:6
// 0xe8b050 StrokerAA::calcWidths
// CI hash: 0xe8b050 ?calcWidths@StrokerAA@@QEBAXAEAUWidthsType@1@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "StrokerAA_e8b050.h"

// Each side has a solid part, which is never negative, and a soft fringe around it.
void StrokerAA::calcWidths(WidthsType& a_widths) const
{
    a_widths.solidWidthL = WidthLeft;
    a_widths.solidWidthR = WidthRight;

    if (a_widths.solidWidthL < 0.0f)
    {
        a_widths.solidWidthL = 0.0f;
    }
    if (a_widths.solidWidthR < 0.0f)
    {
        a_widths.solidWidthR = 0.0f;
    }

    a_widths.totalWidthL = a_widths.solidWidthL + AaWidthLeft;
    a_widths.totalWidthR = a_widths.solidWidthR + AaWidthRight;

    a_widths.solidCoeffL = (a_widths.totalWidthL == 0.0f) ? 1.0f : a_widths.solidWidthL / a_widths.totalWidthL;
    a_widths.solidCoeffR = (a_widths.totalWidthR == 0.0f) ? 1.0f : a_widths.solidWidthR / a_widths.totalWidthR;

    a_widths.solidLimitL = MiterLimit * a_widths.solidWidthL;
    a_widths.solidLimitR = MiterLimit * a_widths.solidWidthR;
    a_widths.totalLimitL = MiterLimit * a_widths.totalWidthL;
    a_widths.totalLimitR = MiterLimit * a_widths.totalWidthR;

    a_widths.totalWidth = (a_widths.totalWidthL + a_widths.totalWidthR) / 2.0f;
    a_widths.solidWidth = (a_widths.solidWidthL + a_widths.solidWidthR) / 2.0f;

    a_widths.solidFlagL = a_widths.solidWidthL > 0.0f;
    a_widths.solidFlagR = a_widths.solidWidthR > 0.0f;
    a_widths.aaFlagL = AaWidthLeft > 0.0f;
    a_widths.aaFlagR = AaWidthRight > 0.0f;

    a_widths.solidFlag = a_widths.solidFlagL || a_widths.solidFlagR || (StyleLeft != StyleRight);

    // the narrower total width is always divided by the wider one
    a_widths.rightSideCalc = a_widths.totalWidthR > a_widths.totalWidthL;
    a_widths.widthCoeff = a_widths.rightSideCalc ? a_widths.totalWidthL / a_widths.totalWidthR :
                                                   a_widths.totalWidthR / a_widths.totalWidthL;
}
