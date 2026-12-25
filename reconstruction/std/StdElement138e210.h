// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there; UniquePtr.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement138e210, unk00, unk08, unk10, Object138e210, Elements138e210: GUESS(low) STANDIN; what the element is for is unknown
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/UniquePtr.h"
#include "../unmapped/support/AcquiringAllocator1302e30.h"

struct Object138e210;

// An element of the container: two words and an owned object.
struct StdElement138e210
{
    std::uint64_t unk00;                   // 00
    std::uint64_t unk08;                   // 08
    bnet::UniquePtr<Object138e210> unk10;  // 10
};
static_assert(sizeof(StdElement138e210) == 0x20, "StdElement138e210 size");

// The vector of these elements.
using Elements138e210 = std::vector<StdElement138e210, AcquiringAllocator1302e30<StdElement138e210>>;
static_assert(sizeof(Elements138e210) == 0x18, "Elements138e210 size");
