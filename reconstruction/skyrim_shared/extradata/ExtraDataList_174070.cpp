// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140099fa0.cpp:1
// 0x174070 ExtraDataList::SetWaterCurrentLinearVelocity
// CI hash: 0x174070 ?SetWaterCurrentLinearVelocity@ExtraDataList@@QEAAXAEBVNiPoint3@@@Z
// 0x174140 ExtraDataList::SetWaterCurrentAngularVelocity
// CI hash: 0x174140 ?SetWaterCurrentAngularVelocity@ExtraDataList@@QEAAXAEBVNiPoint3@@@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ExtraDataList_174070.h"

namespace
{
// Flags passed on when the current's action array is looked up or created.
constexpr std::uint32_t kWaterCurrentFlags = 0x400;
}

// Stores the linear velocity of the reference's water current; a zero velocity does not create the action array.
void ExtraDataList::SetWaterCurrentLinearVelocity(const NiPoint3& a_velocity)
{
    BSCurrent::ActionArray* actions =
        GetWaterCurrentActionArray(!(g_pointOrigin331c458 == a_velocity), kWaterCurrentFlags);
    if (actions)
    {
        BSCurrent::Action* action = actions->GetFirstActionOfType(BSCurrent::Action::LINEAR, nullptr);
        __m128 velocity;
        velocity.m128_f32[0] = a_velocity.x;
        velocity.m128_f32[1] = a_velocity.y;
        velocity.m128_f32[2] = a_velocity.z;
        velocity.m128_f32[3] = 0.0f;
        if (!action)
        {
            // The other velocity of the new entry starts at zero.
            __m128 zero = _mm_setzero_ps();
            actions->Add(velocity, zero);
        }
        else
        {
            action->SetLinearVelocity(velocity);
        }
    }
}

// The same for the angular velocity.
// NOTE: original quirk: this looks for an entry of the linear type as well; one entry holds both velocities.
void ExtraDataList::SetWaterCurrentAngularVelocity(const NiPoint3& a_velocity)
{
    BSCurrent::ActionArray* actions =
        GetWaterCurrentActionArray(!(g_pointOrigin331c458 == a_velocity), kWaterCurrentFlags);
    if (actions)
    {
        BSCurrent::Action* action = actions->GetFirstActionOfType(BSCurrent::Action::LINEAR, nullptr);
        __m128 velocity;
        velocity.m128_f32[0] = a_velocity.x;
        velocity.m128_f32[1] = a_velocity.y;
        velocity.m128_f32[2] = a_velocity.z;
        velocity.m128_f32[3] = 0.0f;
        if (!action)
        {
            // The other velocity of the new entry starts at zero.
            __m128 zero = _mm_setzero_ps();
            actions->Add(zero, velocity);
        }
        else
        {
            action->SetAngularVelocity(velocity);
        }
    }
}
