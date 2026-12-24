// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xab1570 (bshavok/hkClassMember_ab1570); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3bf420 Function3bf420
// CI hash: 0x3bf420 ?Function3bf420@@YAPEBUFaceParameter@@H@Z
// Adapted bodies: the compared body, from its twin 0xab1570 (bshavok/hkClassMember_ab1570).
#include "FreeFunction_3bf420.h"

// Returns the face parameter at the given index of the table.
const FaceParameter* Function3bf420(std::int32_t a_index)
{
    return &faceParameters[a_index];
}
