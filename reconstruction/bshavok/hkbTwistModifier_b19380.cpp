// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb19380 hkbTwistModifier_b19380::hkbTwistModifier_b19380
// CI hash: 0xb19380 ??0hkbTwistModifier_b19380@@QEAA@XZ
// Adapted bodies: none
#include "hkbTwistModifier_b19380.h"

// Starts with the first axis as the twist axis, no bones chosen and both arrays empty.
hkbTwistModifier_b19380::hkbTwistModifier_b19380()
    // the first axis as one four-float vector
    : axis(_mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f))
    , unk60(0.0f)
    , unk64(-1)
    , unk66(-1)
    , unk68(0)
    , unk69(0)
    , unk6A(true)
{
    userData |= kHasOutput;
}
