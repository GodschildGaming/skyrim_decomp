// Source exposure: mixed (the pinned image listing; Fallout 4 symbol-file names, as in the merged NiAnimationKey.h; a sibling decompilation through the twin 0xf8e240).
// Code origin: adapted from the merged twin 0xf8e240 (reconstruction/bssystem/BSStream_f8e240.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a20000_o2.cpp:4475 (the interpolation body, through the twin 0xf8e240)
// SPDX-License-Identifier: CC0-1.0
// NiTCBFloatKey_f94240: GUESS(low); guess: the class NiTCBFloatKey, whose size and array functions stand beside these two
// m_fTime, m_fValue, m_fTension, m_fContinuity, m_fBias, m_fDS, m_fDD: SYMBOLS(fo4-pdb)
// Func00a42070: GUESS(low); the merged name of 0xf98ab0
// Interpolate: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the body follows the twin 0xf8e240, which cites the sibling; the name is a guess
// CopyKey, a_dest, a_source, a_time, a_first, a_second, a_result: GUESS(low)
#pragma once

// One key of a tension-continuity-bias curve. The merged NiTCBFloatKey keeps its members private and lacks both
// functions, so this unit keeps a view of its own.
struct NiTCBFloatKey_f94240
{
    // Copies a key.
    static void CopyKey(NiTCBFloatKey_f94240* a_dest, const NiTCBFloatKey_f94240* a_source);  // compared: 0xf94240

    // Gives the value between two keys; a_time runs from zero at the first to one at the second.
    static void Interpolate(
        float                       a_time,
        const NiTCBFloatKey_f94240* a_first,
        const NiTCBFloatKey_f94240* a_second,
        float*                      a_result);  // compared: 0xf94550

    float m_fTime;        // 00
    float m_fValue;       // 04
    float m_fTension;     // 08
    float m_fContinuity;  // 0C
    float m_fBias;        // 10
    float m_fDS;          // 14
    float m_fDD;          // 18
};
static_assert(sizeof(NiTCBFloatKey_f94240) == 0x1C, "NiTCBFloatKey_f94240 size");

// The cubic curve between two values with the slopes at both ends.
float Func00a42070(float a_time, float a_firstValue, float a_firstSlope, float a_secondValue, float a_secondSlope);
