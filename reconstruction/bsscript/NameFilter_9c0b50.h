// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NameFilter_9c0b50, Check, Result, kSame, kOther, TargetReference_9c0b50, TargetReference_9c0b50::TargetReference_9c0b50, TargetReference_9c0b50::~TargetReference_9c0b50, TargetReference_9c0b50::Attach, target, held, reference, a_target, a_owner, unk00, name, found, same: GUESS(low) STANDIN
// Obj9c0150, Target9c0150: declared and labelled in the included merged Obj9c0150.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Obj9c0150.h"

// Looks for the object with the given name.
class NameFilter_9c0b50
{
public:
    enum Result : std::uint32_t
    {
        kSame = 0,
        kOther = 1
    };

    Result Check(const Obj9c0150& a_owner);

    std::uint64_t unk00;  // 00
    std::uint64_t name;   // 08, a pooled text, so equal names are equal pointers
    bool          found;  // 10
};
static_assert(offsetof(NameFilter_9c0b50, name) == 0x8, "NameFilter_9c0b50::name offset");
static_assert(offsetof(NameFilter_9c0b50, found) == 0x10, "NameFilter_9c0b50::found offset");
