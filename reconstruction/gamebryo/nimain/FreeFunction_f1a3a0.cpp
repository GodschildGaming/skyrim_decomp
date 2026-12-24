// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB types; Fallout 4 PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0xfe54d0 (gamebryo/nimain/BSMultiBoundSphere_fe54d0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1a3a0 Functionf1a3a0
// CI hash: 0xf1a3a0 ?Functionf1a3a0@@YAXPEAVNiVectorExtraData@@AEBUNiPoint3@@@Z
// Adapted bodies: the compared body, from its twin 0xfe54d0 (gamebryo/nimain/BSMultiBoundSphere_fe54d0)
#include "FreeFunction_f1a3a0.h"

// Takes over the three coordinates of a point and leaves the fourth component as it is.
void Functionf1a3a0(NiVectorExtraData* a_data, const NiPoint3& a_point)
{
    a_data->m_afVector[0] = a_point.x;
    a_data->m_afVector[1] = a_point.y;
    a_data->m_afVector[2] = a_point.z;
}
