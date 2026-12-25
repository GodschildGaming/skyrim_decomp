// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Segments_11facd0::Cross, Segments_11facd0, Point_11facd0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, a_p0, a_p1, a_q0, a_q1, side1, side2, side3: GUESS(low); tells whether two flat segments cross
#pragma once

// A point in the plane.
struct Point_11facd0
{
    float x;  // 00
    float y;  // 04
};

// No data members: partial view of Segments_11facd0.
struct Segments_11facd0
{
    static bool Cross(const Point_11facd0& a_p0, const Point_11facd0& a_p1, const Point_11facd0& a_q0, const Point_11facd0& a_q1);
};
