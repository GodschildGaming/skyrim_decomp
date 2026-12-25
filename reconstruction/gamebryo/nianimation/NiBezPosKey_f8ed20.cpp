// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling symbol map, the public New Vegas sibling decompilation through the included header; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_b_f2.cpp:26
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_3_f2.cpp:6
// 0xf8ed20 NiBezPosKey::ComputeMaxCurvature
// CI hash: 0xf8ed20 ?ComputeMaxCurvature@NiBezPosKey@@SAMPEBV1@I@Z
// 0xf951a0 NiTCBPosKey::ComputeMaxCurvature
// CI hash: 0xf951a0 ?ComputeMaxCurvature@NiTCBPosKey@@SAMPEBV1@I@Z
// Adapted bodies: the functions follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBezPosKey_f8ed20.h"

// The largest curvature of the path through a list of these keys.
float NiBezPosKey::ComputeMaxCurvature(const NiBezPosKey* a_keys, std::uint32_t a_numKeys)
{
    return MaxCurvature(a_keys, a_numKeys);
}

// The largest curvature of the path through a list of these keys.
float NiTCBPosKey::ComputeMaxCurvature(const NiTCBPosKey* a_keys, std::uint32_t a_numKeys)
{
    return MaxCurvature(a_keys, a_numKeys);
}
