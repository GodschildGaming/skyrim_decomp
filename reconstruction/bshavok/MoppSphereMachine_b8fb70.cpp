// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8e250 Functionb8e250
// CI hash: 0xb8e250 ?Functionb8e250@@YAXPEBUMoppCode_b8e250@@AEBUhkVector4f_b8e250@@PEAX2@Z
// 0xb8e300 Functionb8e300
// CI hash: 0xb8e300 ?Functionb8e300@@YAXPEBUMoppCode_b8e250@@AEBUhkVector4f_b8e250@@PEAX2@Z
// kPackedRange: GUESS(low)
// Adapted bodies: none.
#include "MoppSphereMachine_b8fb70.h"

// The number of steps the packed coordinates divide the tree into along an axis.
static const float kPackedRange = 16777216.0f;

// Runs a sphere through a tree, first walker. The machine works at twice the size, so centre and radius are doubled.
void Functionb8e250(const MoppCode_b8e250* a_code, const hkVector4f_b8e250& a_sphere, void* a_unk00, void* a_unk20)
{
    MoppSphereMachine_b8fb70 machine;
    machine.unk00 = a_unk00;

    MoppCursor_b8e250 cursor;
    machine.inverseScale = 1.0f / a_code->info.quad.m128_f32[3];

    MoppBounds_b8e250 bounds;
    bounds.low.setZero();
    bounds.high.setAll(machine.inverseScale * kPackedRange);

    const __m128 center = _mm_sub_ps(a_sphere.quad, a_code->info.quad);  // whole vector at once
    machine.sphere.setXYZ(_mm_add_ps(center, center));  // whole vector at once
    machine.unk20 = a_unk20;
    machine.sphere.quad.m128_f32[3] = a_sphere.quad.m128_f32[3] * 2.0f;

    machine.Functionb8fb70(cursor, a_code->data, bounds);
}

// Runs a sphere through a tree, second walker. The machine works at twice the size, so centre and radius are doubled.
void Functionb8e300(const MoppCode_b8e250* a_code, const hkVector4f_b8e250& a_sphere, void* a_unk00, void* a_unk20)
{
    MoppSphereMachine_b8fb70 machine;
    machine.unk00 = a_unk00;

    MoppCursor_b8e250 cursor;
    machine.inverseScale = 1.0f / a_code->info.quad.m128_f32[3];

    MoppBounds_b8e250 bounds;
    bounds.low.setZero();
    bounds.high.setAll(machine.inverseScale * kPackedRange);

    const __m128 center = _mm_sub_ps(a_sphere.quad, a_code->info.quad);  // whole vector at once
    machine.sphere.setXYZ(_mm_add_ps(center, center));  // whole vector at once
    machine.unk20 = a_unk20;
    machine.sphere.quad.m128_f32[3] = a_sphere.quad.m128_f32[3] * 2.0f;

    machine.Functionb905e0(cursor, a_code->data, bounds);
}
