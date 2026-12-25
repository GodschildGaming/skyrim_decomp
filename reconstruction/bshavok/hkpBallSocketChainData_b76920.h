// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBallSocketChainData_b76920: STANDIN GUESS(low); hkpBallSocketChainData, a class name in the run-time type information, with the member function compared here
// hkpBallSocketChainData_b76920::AddLink, Link, pointOnA, pointOnB, links, a_pointOnA, a_pointOnB, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; a partial view of the chain data with its array of links
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"

class hkpBallSocketChainData_b76920
{
public:
    // One link of the chain: where the joint lies on each of the two bodies.
    struct Link
    {
        __m128 pointOnA;  // 00
        __m128 pointOnB;  // 10
    };

    void AddLink(const __m128& a_pointOnA, const __m128& a_pointOnB);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    hkArray<Link> links;  // 30
};
static_assert(offsetof(hkpBallSocketChainData_b76920, links) == 0x30, "links offset");
