// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the array template is that of reconstruction/unmapped/support/Vector134fe40.h; the element is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element13e3f20, unk000, unk238, unk448, unk449: GUESS(low) STANDIN; the element type is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/MemberChain2Dtor.h"
#include "DualBufferHolder12f9f40.h"
#include "Vector134fe40.h"

// The destructors of the two members name their classes; the bytes between them are unknown.
// Mem_13d2cf0 is declared without fields, so its own space is part of the filler after it.
struct Element13e3f20
{
    DualBufferHolder12f9f40 unk000;         // 000
    std::uint8_t            unk238[0x210];  // 238
    Mem_13d2cf0             unk448;         // 448
    std::uint8_t            unk449[0x237];  // 449
};
static_assert(offsetof(Element13e3f20, unk448) == 0x448, "unk448 offset");
static_assert(sizeof(Element13e3f20) == 0x680, "Element13e3f20 size");
