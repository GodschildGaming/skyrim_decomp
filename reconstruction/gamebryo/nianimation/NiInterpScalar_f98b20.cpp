// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_6_f2.cpp:6
// 0xf98b20 NiInterpScalar::AdjustBezier
// CI hash: 0xf98b20 ?AdjustBezier@NiInterpScalar@@SAXMMAEAMMM0MM00@Z
// Adapted bodies: NiInterpScalar::AdjustBezier follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiInterpScalar_f98b20.h"

// Splits a Bezier segment at a new key so that the curve stays the same: gives the tangents of the new key and scales
// those of the keys on both sides to their shorter segments. The value at the new key is not needed.
void NiInterpScalar::AdjustBezier(float a_lastValue, float a_lastTime, float& a_lastOut, float a_nextValue,
    float a_nextTime, float& a_nextIn, float a_newTime, float, float& a_newIn, float& a_newOut)
{
    float valueChange = a_nextValue - a_lastValue;
    float duration = a_nextTime - a_lastTime;
    float durationBefore = a_newTime - a_lastTime;
    float durationAfter = a_nextTime - a_newTime;
    float t = durationBefore / duration;

    // The cubic and quadratic coefficients of the old segment.
    float a = -2.0f * valueChange + a_lastOut + a_nextIn;
    float b = 3.0f * valueChange - 2.0f * a_lastOut - a_nextIn;

    // The slope at the new key, per unit of time, then scaled to each side.
    a_newIn = ((3.0f * a * t + 2.0f * b) * t + a_lastOut) / duration;
    a_newOut = a_newIn * durationAfter;
    a_newIn *= durationBefore;

    a_lastOut *= durationBefore / duration;
    a_nextIn *= durationAfter / duration;
}
