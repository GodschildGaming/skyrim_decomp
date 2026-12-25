// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140099fa0.cpp:1
// Adapted bodies: SetLinearVelocity of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// ExtraDataList, SetWaterCurrentLinearVelocity, SetWaterCurrentAngularVelocity, GetWaterCurrentActionArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, g_pointOrigin331c458: declared in gamebryo/nimain/NiPoint3_f23b90.h
// BSCurrent, Velocities, SetVel, Action, TYPE, LINEAR, SetLinearVelocity, ActionArray, GetFirstActionOfType, Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetAngularVelocity, kWaterCurrentFlags, linear, angular: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

namespace BSCurrent
{
// The linear and angular velocity of a water current.
class Velocities
{
protected:
    // Stores a velocity and keeps the last lane of the destination.
    static void SetVel(const __m128& a_in, __m128& a_out);  // callee at 0xfcb7c0

    __m128 linear;   // 00
    __m128 angular;  // 10
};

// One entry of a current action array.
class Action : public Velocities
{
public:
    enum TYPE
    {
        LINEAR = 0
    };

    void SetLinearVelocity(const __m128& a_velocity) { SetVel(a_velocity, linear); }
    void SetAngularVelocity(const __m128& a_velocity) { SetVel(a_velocity, angular); }
};

class ActionArray
{
public:
    Action* GetFirstActionOfType(Action::TYPE a_type, Action* a_after) const;   // callee at 0xfcc8a0
    Action* Add(const __m128& a_linear, const __m128& a_angular);               // callee at 0xfcc5a0
};
}

class ExtraDataList
{
public:
    void SetWaterCurrentLinearVelocity(const NiPoint3& a_velocity);
    void SetWaterCurrentAngularVelocity(const NiPoint3& a_velocity);

private:
    BSCurrent::ActionArray* GetWaterCurrentActionArray(bool a_create, std::uint32_t a_flags);  // callee at 0x174330
};
