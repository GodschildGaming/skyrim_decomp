// Source exposure: mixed (community declarations; the Fallout 3 and New Vegas siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x43fae0 Obj43f9d0::Function43fae0
// CI hash: 0x43fae0 ?Function43fae0@Obj43f9d0@@QEAAXM@Z
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (named by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (named by the origin check; nothing was adapted from it; CC0-1.0)
// kStrengthScale, Smaller, Larger, a_left, a_right: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Obj43f9d0_43fae0.h"

namespace
{
    // The product is the constant in the image; 0.01F is a different value.
    constexpr float kStrengthScale = 0.1F * 0.1F;

    // The smaller of two values.
    inline float Smaller(float a_left, float a_right)
    {
        return a_left < a_right ? a_left : a_right;
    }

    // The larger of two values.
    inline float Larger(float a_left, float a_right)
    {
        return a_left > a_right ? a_left : a_right;
    }
}

// Stores the scaled and limited strength, and hands the raw magnitude to the scene node.
void Obj43f9d0::Function43fae0(float a_magnitude)
{
    windStrength = Larger(Smaller(a_magnitude * kStrengthScale, g_float1b5bde4), 0.0F);
    g_shadowSceneNode20d68b0->windMagnitude = a_magnitude;
}
