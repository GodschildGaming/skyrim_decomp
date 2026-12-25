// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Rotation_549fa0::Compose, Rotation_549fa0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// w, x, y, z, a_other, newW, newX, newY, newZ: GUESS(low); multiplies one quaternion onto another
#pragma once

// A quaternion.
struct Rotation_549fa0
{
    Rotation_549fa0& Compose(const Rotation_549fa0& a_other);

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
