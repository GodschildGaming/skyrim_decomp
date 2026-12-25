// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8dbce0 Function8dbce0
// Adapted bodies: none
#include "FreeFunction_8dbce0.h"

// Initializes a reference snapshot record with handle, computed position, parent cell, and scalar parameter.
Record_8dbce0* Function8dbce0(Record_8dbce0* a_dst, void* a_ref, float a_param)
{
    a_dst->handle00 = 0u;
    a_dst->pos08 = g_zeroVec_8dbce0;
    a_dst->param20 = a_param;
    a_dst->unk24 = 0u;
    a_dst->unk28 = 0u;
    a_dst->cell18 = nullptr;

    std::uint32_t tmpHandle;
    a_dst->handle00 = *GetRefHandle_8dbce0(a_ref, &tmpHandle);

    Vec3_8dbce0 pos;
    pos.x00 = 0.0f;
    pos.y04 = 0.0f;
    pos.z08 = 0.0f;
    ComputePos_8dbce0(a_ref, g_scale_8dbce0, &pos);

    void* const cell = GetParentCell_8dbce0(a_ref);
    a_dst->pos08.x00 = pos.x00;
    a_dst->cell18 = cell;
    a_dst->pos08.y04 = pos.y04;
    a_dst->pos08.z08 = pos.z08;
    return a_dst;
}
