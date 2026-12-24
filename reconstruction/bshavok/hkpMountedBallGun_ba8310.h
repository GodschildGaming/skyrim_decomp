// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpFirstPersonGun_ba6a70.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBallGun, hkpMountedBallGun: EXE_RTTI
// g_vector19fb3b0, unk38, unk3C, unk40, unk44, unk48, unk50, unk60, unk70: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpFirstPersonGun_ba6a70.h"

extern const hkVector4 g_vector19fb3b0;

// The base; only what this constructor needs is declared.
class hkpBallGun : public hkpFirstPersonGun
{
public:
    hkpBallGun(std::uint32_t a_arg1);  // callee at 0xba6f80
    ~hkpBallGun() override;

    float         unk38;  // 38
    float         unk3C;  // 3C
    float         unk40;  // 40
    float         unk44;  // 44
    std::uint32_t unk48;  // 48
    hkVector4     unk50;  // 50
    void*         unk60;  // 60
};

class hkpMountedBallGun : public hkpBallGun
{
public:
    hkpMountedBallGun(std::uint32_t a_arg1);
    ~hkpMountedBallGun() override;

    hkVector4 unk70;  // 70
};
