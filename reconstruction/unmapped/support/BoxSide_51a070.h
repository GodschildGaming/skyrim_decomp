// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BoxSide_51a070::OnPositiveSide, BoxSide_51a070, Flat_51a070: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, a_start, a_end, a_corners, difference, edge, offset, i: GUESS(low); tells whether no corner of a box lies to the left of a line
#pragma once

#include <cstdint>

// A point in the plane.
struct Flat_51a070
{
    Flat_51a070 operator-(const Flat_51a070& a_other) const
    {
        Flat_51a070 difference = *this;
        difference.x -= a_other.x;
        difference.y -= a_other.y;
        return difference;
    }

    float x;  // 00
    float y;  // 04
};

// No data members: partial view of BoxSide_51a070.
struct BoxSide_51a070
{
    bool OnPositiveSide(const Flat_51a070& a_start, const Flat_51a070& a_end, const Flat_51a070* a_corners);
};
