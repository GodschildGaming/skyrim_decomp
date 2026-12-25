// Source exposure: mixed (the pinned image listing; 2013 map and CrashLogger PDB names).
// Code origin: written after gamebryo/nimain/NiMatrix3_eddc30 (0xeddc30), which solves another turn order the same way; the matrix entries are this listing's own.
// SPDX-License-Identifier: CC0-1.0
// NiMatrix3, entry: CRASHLOGGER_PDB(59818@2026.10.24)
// ToEulerAnglesXYZ, ToEulerAnglesZXY: SYMBOLS(tesv-2013-map); that map has both with the same parameters, returning bool
// ToEulerAnglesYZX: GUESS(low); named like the other two, by the order of the turns its body solves for
// ClampedAsin, kHalfPi, a_x, a_y, a_z: GUESS(low)
#pragma once

#include <cmath>

constexpr float kHalfPi = 1.57079637f;

// The angle whose sine is a_sine; values at or past either end of the range give a quarter turn.
inline float ClampedAsin(float a_sine)
{
    if (a_sine > -1.0f) {
        if (a_sine < 1.0f) {
            return std::asin(a_sine);
        }
        return kHalfPi;
    }
    return -kHalfPi;
}

// A 3 by 3 rotation matrix. No merged declaration of it has these members under these names.
class NiMatrix3
{
public:
    // Each returns false when the middle turn is a quarter turn, where the other two cannot be told apart.
    bool ToEulerAnglesXYZ(float& a_x, float& a_y, float& a_z) const;  // compared: 0xeddc30
    bool ToEulerAnglesYZX(float& a_y, float& a_z, float& a_x) const;  // compared: 0xeddf60
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // compared: 0xedf800

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
