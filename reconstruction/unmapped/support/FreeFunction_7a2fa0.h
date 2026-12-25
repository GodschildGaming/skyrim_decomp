// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// SetTargetPoint7a2fa0, Target7a2fa0, Point7a2fa0, x, y, z, unk00, point, unk3C, unk44, unk48, lock, unk58, startPoint, a_target, a_point: GUESS(low); the owner is the movement interface that MovementControllerNPC passes
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

struct Point7a2fa0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Target7a2fa0
{
    std::uint8_t    unk00[0x30];  // 00
    Point7a2fa0     point;        // 30
    std::uint8_t    unk3C[0x8];   // 3C
    std::uint32_t   unk44;        // 44
    std::uint8_t    unk48[0x8];   // 48
    BSReadWriteLock lock;         // 50
    std::uint8_t    unk58[0x10];  // 58
    Point7a2fa0     startPoint;   // 68
};
static_assert(offsetof(Target7a2fa0, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(Target7a2fa0, lock) == 0x50, "lock offset");
static_assert(offsetof(Target7a2fa0, startPoint) == 0x68, "startPoint offset");

void SetTargetPoint7a2fa0(Target7a2fa0* a_target, const Point7a2fa0& a_point);  // compared: 0x7a2fa0
