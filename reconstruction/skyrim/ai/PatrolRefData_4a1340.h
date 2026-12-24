// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a23c0, Function4a23c0: GUESS(low); declared in unmapped/support/Obj4a23c0.h
// PatrolRefData_4a1340, ForwardToData, a_arg1, unk00, data: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Obj4a23c0.h"

// guess: the owner is PatrolRefData, whose InitItem stands just before this function; its merged declaration lacks this operation of the data at 0x8.
class PatrolRefData_4a1340
{
public:
    std::uint64_t ForwardToData(std::uint64_t a_arg1);  // compared: 0x4a1340

    std::uint8_t unk00[0x8];  // 00
    Obj4a23c0 data;  // 08
};
static_assert(offsetof(PatrolRefData_4a1340, data) == 0x8, "PatrolRefData_4a1340::data offset");
