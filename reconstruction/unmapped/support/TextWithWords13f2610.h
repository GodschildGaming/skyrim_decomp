// Source exposure: mixed (the pinned image listing; the included text class rests on a header with CrashLogger PDB function boundaries).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextWithWords13f2610, MovableText13f2610: GUESS(low) STANDIN; the classes are unknown
// text, unk60, unk68, a_other: GUESS(low)
// FixedText1271270, Append, length: declared and labelled in the included header.
#pragma once

#include <cstdint>

#include "../buffers/FixedText1271270.h"

// The fixed text with a move, which empties the text it reads from.
class MovableText13f2610 : public FixedText1271270
{
public:
    // noexcept: the move only copies between the two fixed buffers; the compared exception data has a terminate state around it
    MovableText13f2610(MovableText13f2610&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};
static_assert(sizeof(MovableText13f2610) == 0x60, "MovableText13f2610 size");

class TextWithWords13f2610
{
public:
    TextWithWords13f2610(TextWithWords13f2610&& a_other);

    MovableText13f2610 text;   // 00
    std::uint64_t      unk60;  // 60
    std::uint64_t      unk68;  // 68
};
static_assert(sizeof(TextWithWords13f2610) == 0x70, "TextWithWords13f2610 size");
