// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_6_f2.cpp:6
// Adapted bodies: none.
// NiInterpScalar, AdjustBezier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_lastValue, a_lastTime, a_lastOut, a_nextValue, a_nextTime, a_nextIn, a_newTime, a_newValue, a_newIn, a_newOut: GUESS(low) STANDIN
#pragma once

class NiInterpScalar
{
public:
    static void AdjustBezier(float a_lastValue, float a_lastTime, float& a_lastOut, float a_nextValue, float a_nextTime,
        float& a_nextIn, float a_newTime, float a_newValue, float& a_newIn, float& a_newOut);
};
