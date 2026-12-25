// Source exposure: mixed (community headers; the Fallout 3 sibling, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the NiPoint2 operators follow CommonLibSSE-NG
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint2, NiPoint2::NiPoint2, NiPoint2::x, NiPoint2::y, NiPoint2::operator==, NiPoint2::operator!=, NiPoint2::operator-, NiPoint2::operator*, NiPoint2::operator*=, NiPoint2::operator+=, NiPoint2::SqrLength, a_x, a_y, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TweenMenuCameraState: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); only the members this method uses
// currentAddedRot, targetAddedRot, currentAddedFOV, targetAddedFOV, endingState: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TweenMenuCameraState::Function8ff8c0, unknown00, delta, step, g_frameSeconds327560c, g_tweenSpeed20ba738, g_tweenEndingSpeed20ba750, g_tweenFOVSpeed20ba780: GUESS(low)
// Adapted bodies: NiPoint2::NiPoint2, operator==, operator!=, operator-, operator*, operator*=, operator+= and SqrLength, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp and include/RE/N/NiPoint2.h (MIT); the camera method adapts none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14298 resembles NiPoint2::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14299 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_f2.cpp:15 resembles NiPoint2::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_6_f2_mnipoint3ops-nipoint3.cpp:19 resembles NiPoint2::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:126 resembles NiPoint2::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint2.h:16 resembles NiPoint2::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// A pair of floats; here a rotation the camera adds.
struct NiPoint2
{
    // Leaves both parts unset.
    NiPoint2() = default;

    // Sets both parts.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    // Both parts equal.
    bool operator==(const NiPoint2& a_rhs) const { return (x == a_rhs.x && y == a_rhs.y); }

    // Either part differs.
    bool operator!=(const NiPoint2& a_rhs) const { return !operator==(a_rhs); }

    // Part by part difference.
    NiPoint2 operator-(const NiPoint2& a_rhs) const { return NiPoint2(x - a_rhs.x, y - a_rhs.y); }

    // Both parts times the number.
    NiPoint2 operator*(float a_scalar) const { return NiPoint2(x * a_scalar, y * a_scalar); }

    // Scales both parts in place.
    NiPoint2& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        return *this;
    }

    // Adds part by part in place.
    NiPoint2& operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        return *this;
    }

    // The squared length.
    float SqrLength() const { return x * x + y * y; }

    float x;
    float y;
};

// The length of the last frame in seconds.
extern float g_frameSeconds327560c;
// Rotation speed while the state is not ending.
extern float g_tweenSpeed20ba738;
// Rotation speed while the state is ending.
extern float g_tweenEndingSpeed20ba750;
// Field of view speed.
extern float g_tweenFOVSpeed20ba780;

// The camera state used while the tween menu is open, up to the members this method touches.
class TweenMenuCameraState
{
public:
    // Moves the added rotation and field of view one frame toward their targets.
    void Function8ff8c0();  // compared: 0x8ff8c0

    std::uint8_t unknown00[0x34];  // 00
    NiPoint2 currentAddedRot;      // 34
    NiPoint2 targetAddedRot;       // 3C
    float currentAddedFOV;         // 44
    float targetAddedFOV;          // 48
    bool endingState;              // 4C
};
static_assert(offsetof(TweenMenuCameraState, currentAddedRot) == 0x34, "rotation at 0x34");
static_assert(offsetof(TweenMenuCameraState, endingState) == 0x4C, "ending flag at 0x4C");
