// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGravityGun: EXE_RTTI
// hkpFirstPersonGun_ba77e0: STANDIN EXE_RTTI; hkpFirstPersonGun, which the merged hkpProjectileGun_ba8c30.h declares without this constructor and as large as the members of hkpProjectileGun need
// type, kTypeGravity, GrabbedArray, elements, size, capacityAndFlags, grabbedBodies, unk08, unk11, unk18, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// A gun a character carries; only what the derived constructor needs is declared.
class hkpFirstPersonGun_ba77e0
{
public:
    hkpFirstPersonGun_ba77e0(hkFinishLoadedObjectFlag a_flag);  // callee at 0xba6ad0, declared only
    virtual ~hkpFirstPersonGun_ba77e0();

    std::uint64_t unk08;     // 08
    std::uint8_t  type;      // 10
    std::uint8_t  unk11[7];  // 11
    std::uint64_t unk18[4];  // 18
};
static_assert(offsetof(hkpFirstPersonGun_ba77e0, type) == 0x10, "hkpFirstPersonGun type offset");
static_assert(sizeof(hkpFirstPersonGun_ba77e0) == 0x38, "hkpFirstPersonGun size");

// A gun that picks bodies up and throws them; the members after the array are not declared.
class hkpGravityGun : public hkpFirstPersonGun_ba77e0
{
public:
    // guess: the bodies the gun holds; it starts empty and the top bit says that it owns no memory.
    struct GrabbedArray
    {
        void**       elements = nullptr;                                         // 00
        std::int32_t size = 0;                                                   // 08
        std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
    };

    static constexpr std::uint8_t kTypeGravity = 3;

    hkpGravityGun(hkFinishLoadedObjectFlag a_flag);  // compared: 0xba77e0
    ~hkpGravityGun() override;

    GrabbedArray grabbedBodies;  // 38
};
static_assert(offsetof(hkpGravityGun, grabbedBodies) == 0x38, "grabbedBodies offset");
