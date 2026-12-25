// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_gs.cpp:6
// 0xd71090 Scaleform::DoubleFormatter::Convert
// CI hash: 0xd71090 ?Convert@DoubleFormatter@Scaleform@@UEAAXXZ
// Adapted bodies: Convert follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "DoubleFormatter_d71090.h"

// Writes the number as text with the chosen flags, width and precision.
void Scaleform::DoubleFormatter::Convert()
{
    if (Converted())
    {
        return;
    }

    // The letter that picks the notation.
    char notation = ' ';
    switch (Type)
    {
    case FmtDecimal:
        notation = 'f';
        break;
    case FmtScientific:
        notation = BigLetters ? 'E' : 'e';
        break;
    case FmtSignificant:
        notation = BigLetters ? 'G' : 'g';
        break;
    }

    // The first pass puts width and precision into the format that the second pass uses; a doubled percent sign
    // leaves one for the second pass.
    char pattern[32];
    char format[32];
    char* out = pattern;
    *out++ = '%';
    *out++ = '%';
    if (ShowSign)
    {
        *out++ = '+';
    }
    if (SharpSign)
    {
        *out++ = '#';
    }
    if (BlankPrefix)
    {
        *out++ = ' ';
    }
    if (AlignLeft)
    {
        *out++ = '-';
    }
    if (PrefixChar == '0')
    {
        *out++ = PrefixChar;
    }

    if (Width != 1)
    {
        *out++ = '%';
        *out++ = 'd';
        *out++ = '.';
        *out++ = '%';
        *out++ = 'd';
        *out++ = notation;
        *out++ = 0;
        SFsprintf(format, sizeof(format), pattern, Width, Precision);
    }
    else
    {
        *out++ = '.';
        *out++ = '%';
        *out++ = 'd';
        *out++ = notation;
        *out++ = 0;
        SFsprintf(format, sizeof(format), pattern, Precision);
    }

    Len = SFsprintf(Buff, sizeof(Buff), format, Value);

    // Some languages write a decimal comma: turn the first one into a point.
    for (ValueStr = Buff; *ValueStr != 0; ++ValueStr)
    {
        if (*ValueStr == ',')
        {
            *ValueStr = '.';
            break;
        }
    }
    ValueStr = Buff;
    SetConverted();
}
