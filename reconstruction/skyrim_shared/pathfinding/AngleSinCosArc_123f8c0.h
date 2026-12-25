// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:14
// Adapted bodies: AngleSinCos::operator- and AngleSinCosArc::GetAngleLength follow the cited sibling.
// AngleSinCos, fCos, fSin, ANGLE_DIRECTION, Counterclockwise, Clockwise: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AngleSinCosArc, GetAngleLength, GetLength, Start, End, Dir: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_twoPi17ed6a0, a_other, a_radius: GUESS(low) STANDIN
#pragma once

#include <math.h>

extern const float g_twoPi17ed6a0;  // data at 0x17ed6a0

// An angle kept as its cosine and sine.
struct AngleSinCos
{
    // The angle between the two.
    AngleSinCos operator-(const AngleSinCos& a_other) const
    {
        AngleSinCos difference;
        difference.fCos = a_other.fCos * fCos + a_other.fSin * fSin;
        difference.fSin = a_other.fCos * fSin - a_other.fSin * fCos;
        return difference;
    }

    float fCos;  // 00
    float fSin;  // 04
};

enum ANGLE_DIRECTION
{
    Counterclockwise,
    Clockwise
};

// A piece of a circle that a path follows around a corner.
struct AngleSinCosArc
{
    // The angle from the start to the end in the arc's direction, never negative.
    float GetAngleLength() const
    {
        AngleSinCos difference = End - Start;
        float       angle = atan2f(difference.fSin, difference.fCos);
        if (Dir == Counterclockwise)
        {
            if (angle < 0.0f)
            {
                angle += g_twoPi17ed6a0;
            }
        }
        else if (angle < 0.0f)
        {
            angle = -angle;
        }
        else
        {
            angle = g_twoPi17ed6a0 - angle;
        }
        return angle;
    }

    float GetLength(float a_radius) const;

    AngleSinCos     Start;  // 00
    AngleSinCos     End;    // 08
    ANGLE_DIRECTION Dir;    // 10
};
static_assert(sizeof(AngleSinCosArc) == 0x14, "AngleSinCosArc size");
