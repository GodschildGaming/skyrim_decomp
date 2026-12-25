// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj_13dfc50, MemberA_13dfc50, MemberB_13dfc50: GUESS(low) STANDIN
// InitStep1_13e2300, Obj_13dfc50::Obj_13dfc50, Obj_13dfc50::InitStep2, Obj_13dfc50::ComputeStatus: GUESS(low)
// Obj_13dfc50::owner, Obj_13dfc50::kind, Obj_13dfc50::paramA, Obj_13dfc50::status, Obj_13dfc50::index: GUESS(low)
// Obj_13dfc50::unk18, Obj_13dfc50::ptr20, Obj_13dfc50::flag28, Obj_13dfc50::unk29, Obj_13dfc50::memberA: GUESS(low)
// Obj_13dfc50::unk248, Obj_13dfc50::memberB, Obj_13dfc50::unk649, Obj_13dfc50::argPtrA, Obj_13dfc50::argPtrB: GUESS(low)
// MemberA_13dfc50::slot0, MemberA_13dfc50::slot1, MemberA_13dfc50::slot2, MemberA_13dfc50::slot3: GUESS(low)
// MemberB_13dfc50::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberA_13dfc50
{
    void* slot0;  // 00
    void* slot1;  // 08
    void* slot2;  // 10
    void* slot3;  // 18

    MemberA_13dfc50()
        : slot0(nullptr), slot1(nullptr), slot2(nullptr), slot3(nullptr)
    {}
    ~MemberA_13dfc50();  // external callee: 0x13dfea0
};
static_assert(sizeof(MemberA_13dfc50) == 0x20, "MemberA_13dfc50 size");

struct MemberB_13dfc50
{
    std::uint8_t unk00[1];  // 00

    MemberB_13dfc50(void* argA, void* argB, void* argC);  // external callee: 0x14465e0
    ~MemberB_13dfc50();                                   // external callee: 0x13dff00
};

class Obj_13dfc50;

extern "C" void InitStep1_13e2300(Obj_13dfc50* self, std::uint32_t paramIn);  // external callee: 0x13e2300

class Obj_13dfc50
{
public:
    Obj_13dfc50(void* ownerIn,
                std::uint32_t paramIn,
                void* argIn,
                void* argPtrAIn,
                void* argPtrBIn,
                void* argPtrCIn);  // compared: 0x13dfc50

    void InitStep2(void* argIn);            // external callee: 0x13e18c0
    std::int32_t ComputeStatus();           // external callee: 0x13e17e0

    void*           owner;            // 0000
    std::int32_t    kind;             // 0008
    std::uint32_t   paramA;           // 000C
    std::int32_t    status;           // 0010
    std::int32_t    index;            // 0014
    std::uint8_t    unk18[0x08];      // 0018
    void*           ptr20;            // 0020
    bool            flag28;           // 0028
    std::uint8_t    unk29[0x1FF];     // 0029
    MemberA_13dfc50 memberA;          // 0228
    std::uint8_t    unk248[0x400];    // 0248
    MemberB_13dfc50 memberB;          // 0648
    std::uint8_t    unk649[0x17DF];   // 0649
    void*           argPtrA;          // 1E28
    void*           argPtrB;          // 1E30
};

static_assert(offsetof(Obj_13dfc50, owner) == 0x0000, "Obj_13dfc50::owner offset");
static_assert(offsetof(Obj_13dfc50, kind) == 0x0008, "Obj_13dfc50::kind offset");
static_assert(offsetof(Obj_13dfc50, paramA) == 0x000C, "Obj_13dfc50::paramA offset");
static_assert(offsetof(Obj_13dfc50, status) == 0x0010, "Obj_13dfc50::status offset");
static_assert(offsetof(Obj_13dfc50, index) == 0x0014, "Obj_13dfc50::index offset");
static_assert(offsetof(Obj_13dfc50, ptr20) == 0x0020, "Obj_13dfc50::ptr20 offset");
static_assert(offsetof(Obj_13dfc50, flag28) == 0x0028, "Obj_13dfc50::flag28 offset");
static_assert(offsetof(Obj_13dfc50, memberA) == 0x0228, "Obj_13dfc50::memberA offset");
static_assert(offsetof(Obj_13dfc50, memberB) == 0x0648, "Obj_13dfc50::memberB offset");
static_assert(offsetof(Obj_13dfc50, argPtrA) == 0x1E28, "Obj_13dfc50::argPtrA offset");
static_assert(offsetof(Obj_13dfc50, argPtrB) == 0x1E30, "Obj_13dfc50::argPtrB offset");
