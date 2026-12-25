// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Turn_ef8e30::Intermediate, Turn_ef8e30: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// w, x, y, z, UnitInverse, Log, Exp, Scaled, a_scale, a_other, a_turn, a_previous, a_current, a_next, inverse, middle: GUESS(low); computes the inner control rotation between two neighbours
#pragma once

// A rotation.
struct Turn_ef8e30
{
    Turn_ef8e30(float a_w, float a_x, float a_y, float a_z) : w(a_w), x(a_x), y(a_y), z(a_z) {}
    Turn_ef8e30 operator+(const Turn_ef8e30& a_other) const { return Turn_ef8e30(w + a_other.w, x + a_other.x, y + a_other.y, z + a_other.z); }
    Turn_ef8e30 operator*(const Turn_ef8e30& a_other) const;  // callee at 0xef96e0

    static Turn_ef8e30 UnitInverse(const Turn_ef8e30& a_turn) { return Turn_ef8e30(a_turn.w, -a_turn.x, -a_turn.y, -a_turn.z); }
    static Turn_ef8e30 Log(const Turn_ef8e30& a_turn);  // callee at 0xef8d70
    static Turn_ef8e30 Exp(const Turn_ef8e30& a_turn);  // callee at 0xf0a820
    static Turn_ef8e30 Scaled(float a_scale, const Turn_ef8e30& a_turn)
    {
        return Turn_ef8e30(a_scale * a_turn.w, a_scale * a_turn.x, a_scale * a_turn.y, a_scale * a_turn.z);
    }
    static Turn_ef8e30 Intermediate(const Turn_ef8e30& a_previous, const Turn_ef8e30& a_current, const Turn_ef8e30& a_next);

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
