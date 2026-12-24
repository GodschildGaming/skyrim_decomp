// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG).
// Code origin: adapted from the merged twin 0x4a5cc0 (reconstruction/unmapped/support/Obj4a5cc0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x4a5cc0 (reconstruction/unmapped/support/Obj4a5cc0.cpp)
// PackageTarget, Target, targType, target, value, object, aliasID, interruptTarg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4a5cd0, Function4a5ce0, kAlias, kInterrupt, a_aliasID, a_target, unk01, unk04, unk14: GUESS(low); which target each type value selects is read from the order of the union members in the community layout
// The owner: GUESS(low); inferred from the layout and from PackageTarget::SetTargReference at 0x4a5c40 shortly before
#pragma once

#include <cstddef>
#include <cstdint>

// What a package acts on: a type and the value that belongs to it. The merged PackageTarget declarations have no such union.
class PackageTarget
{
public:
    enum : std::int8_t
    {
        kAlias = 4,
        kInterrupt = 5,
    };

    union Target
    {
        void* object;
        std::uint32_t aliasID;
        std::uint32_t interruptTarg;
    };

    void Function4a5cd0(std::uint32_t a_aliasID);  // compared: 0x4a5cd0
    void Function4a5ce0(std::uint32_t a_target);   // compared in PackageTarget_4a5ce0.cpp: 0x4a5ce0

    std::int8_t targType;  // 00
    std::uint8_t unk01[3];  // 01
    std::uint32_t unk04;  // 04
    Target target;  // 08
    std::int32_t value;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(PackageTarget, target) == 0x08, "target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");
