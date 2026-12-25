// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the settings record and the byte swap helpers follow bhkConvexTransformShape_10acb20 (reconstruction/bshavok/) in open pull request 4026 (commit 4b3b83bc1a, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ac950 bhkConvexTransformShape::LoadBinary
// Adapted bodies: SwapEndian, from bhkConvexTransformShape_10acb20.h and bhkOrientHingedBodyAction_10c07b0.h (reconstruction/bshavok/) in open pull request 4026 (commit 4b3b83bc1a, same contributor, MIT).
// kMachineIsLittleEndian: GUESS(low)
// kVersionLengthScale, kOldLengthScale: GUESS(low); named as in bshavok/bhkRigidBody_10568d0.cpp
// info, oldInfo, created, oldCreated: GUESS(low)
#include "bhkConvexTransformShape_10ac950.h"

// The file version that changed the length unit, and the factor from the older length unit to the current one.
const std::uint32_t kVersionLengthScale = 47;
const float kOldLengthScale = 0.1f;

// The byte order of the machine the game runs on; a file in the other order has to be swapped.
const bool kMachineIsLittleEndian = true;

// Reads the settings, forgets the child address the file holds, brings the transform into the machine's byte order and
// scales the translation of an older file to the current length unit.
void bhkConvexTransformShape::LoadBinary(NiStream& a_stream)
{
    a_stream.AddLinkID();
    bhkConvexShape::LoadBinary(a_stream);

    bool                          created;
    bhkConvexTransformShapeCinfo* info = Unk_2F(created);
    info->childShape = nullptr;
    if (a_stream.sourceIsLittleEndian != kMachineIsLittleEndian) {
        SwapEndian(info->transform);
    }
    if (a_stream.bsVersion < kVersionLengthScale) {
        bool                          oldCreated;
        bhkConvexTransformShapeCinfo* oldInfo = Unk_2F(oldCreated);
        // the scale applies to all four lanes
        oldInfo->transform.translation = _mm_mul_ps(_mm_set1_ps(kOldLengthScale), oldInfo->transform.translation);
    }
}
