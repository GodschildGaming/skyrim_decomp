// Source exposure: binary-analysis (the pinned image listing).
// Code origin: same code as the matched 0xef8a30 (bscore/Unlockef8a30), written here as a constructor.
// SPDX-License-Identifier: CC0-1.0
// 0xe78020 FloatQuade78020::FloatQuade78020
// CI hash: 0xe78020 ??0FloatQuade78020@@QEAA@MMMM@Z
// Adapted bodies: the compared body sets the same four members as its twin 0xef8a30 (bscore/Unlockef8a30.cpp).
#include "FloatQuade78020.h"

// Sets the four components.
FloatQuade78020::FloatQuade78020(float a_x, float a_y, float a_z, float a_w) :
    x(a_x),
    y(a_y),
    z(a_z),
    w(a_w)
{
}
