// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; sibling symbol map; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_b_f2.cpp:26
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_3_f2.cpp:6
// Adapted bodies: the two derivatives and the sampling loop of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiBezPosKey, NiTCBPosKey: SYMBOLS(fo4-pdb); as in the accepted NiAnimationKey.h
// ComputeMaxCurvature: GUESS(low) STANDIN; the New Vegas sibling has a function of this name in the base class of the keys
// FirstDerivative, SecondDerivative, MaxCurvature: GUESS(low) STANDIN
// Key, a_t, a_key, a_keys, a_numKeys, a_out: GUESS(low) STANDIN
// m_InTan, m_OutTan, m_A, m_B, m_fTension, m_fContinuity, m_fBias, m_DS, m_DD: GUESS(low) STANDIN
// g_curvatureSamples20cf304, g_curvatureStep331ed20: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nianimation/NiPosKey_f84050.h"

extern std::int32_t g_curvatureSamples20cf304;  // data at 0x20cf304, how many steps each segment is cut into
extern float        g_curvatureStep331ed20;     // data at 0x331ed20, the length of one step

// A position key with Bezier tangents and the coefficients of the segment that starts at it.
class NiBezPosKey : public NiPosKey
{
public:
    static float ComputeMaxCurvature(const NiBezPosKey* a_keys, std::uint32_t a_numKeys);

    static void FirstDerivative(float a_t, const NiBezPosKey& a_key, NiPoint3& a_out)
    {
        a_out = a_key.m_OutTan + (a_key.m_A * 2.0f + a_key.m_B * (3.0f * a_t)) * a_t;
    }

    static void SecondDerivative(float a_t, const NiBezPosKey& a_key, NiPoint3& a_out)
    {
        a_out = a_key.m_A * 2.0f + a_key.m_B * (6.0f * a_t);
    }

    NiPoint3 m_InTan;   // 10
    NiPoint3 m_OutTan;  // 1C
    NiPoint3 m_A;       // 28
    NiPoint3 m_B;       // 34
};
static_assert(sizeof(NiBezPosKey) == 0x40, "NiBezPosKey size");

// The same for a key with tension, continuity and bias.
class NiTCBPosKey : public NiPosKey
{
public:
    static float ComputeMaxCurvature(const NiTCBPosKey* a_keys, std::uint32_t a_numKeys);

    static void FirstDerivative(float a_t, const NiTCBPosKey& a_key, NiPoint3& a_out)
    {
        a_out = a_key.m_DD + (a_key.m_A * 2.0f + a_key.m_B * (3.0f * a_t)) * a_t;
    }

    static void SecondDerivative(float a_t, const NiTCBPosKey& a_key, NiPoint3& a_out)
    {
        a_out = a_key.m_A * 2.0f + a_key.m_B * (6.0f * a_t);
    }

    float    m_fTension;     // 10
    float    m_fContinuity;  // 14
    float    m_fBias;        // 18
    NiPoint3 m_DS;           // 1C
    NiPoint3 m_DD;           // 28
    NiPoint3 m_A;            // 34
    NiPoint3 m_B;            // 40
};
static_assert(sizeof(NiTCBPosKey) == 0x4C, "NiTCBPosKey size");

// The largest rate at which the direction of the path turns, from samples along every segment.
template <class Key>
inline float MaxCurvature(const Key* a_keys, std::uint32_t a_numKeys)
{
    float maximum = 0.0f;
    for (std::uint32_t segment = 0; segment < a_numKeys - 1; ++segment)
    {
        const Key& key = a_keys[segment];
        for (std::int32_t sample = 0; sample <= g_curvatureSamples20cf304; ++sample)
        {
            float    t = static_cast<float>(sample) * g_curvatureStep331ed20;
            NiPoint3 velocity;
            NiPoint3 acceleration;
            Key::FirstDerivative(t, key, velocity);
            Key::SecondDerivative(t, key, acceleration);
            float curvature = sqrtf(velocity.Cross(acceleration).SqrLength()) / velocity.SqrLength();
            if (curvature > maximum)
            {
                maximum = curvature;
            }
        }
    }
    return maximum;
}
