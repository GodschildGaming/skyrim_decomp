// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the first base and the global come from BSLimbIKModifierUtility_552760.h.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifierUtility_5527a0: GUESS(low) STANDIN; the class is BSLimbIKModifierUtility in the image's type descriptors
// SingletonBase5527a0, SingletonBase5527a0::unk08: GUESS(low)
#pragma once

#include "BSLimbIKModifierUtility_552760.h"

#include <cstdint>

// The singleton base with its destructor, which the merged BSTSingletonBase lacks.
class SingletonBase5527a0
{
public:
    // Forgets the instance.
    ~SingletonBase5527a0() { gLimbIKSingleton = nullptr; }

    std::uint8_t unk08;  // 00; stands at 08 in the derived class
};

// BSLimbIKModifierUtility once more: the merged class lacks its destructor.
class BSLimbIKModifierUtility_5527a0 : public BSLimbIKBase, public SingletonBase5527a0
{
public:
    ~BSLimbIKModifierUtility_5527a0() override;  // compared: 0x5527a0
};
static_assert(sizeof(BSLimbIKModifierUtility_5527a0) == 0x10, "BSLimbIKModifierUtility_5527a0 size");
