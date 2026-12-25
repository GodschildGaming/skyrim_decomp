// Source exposure: mixed (community declarations through FreeFunction_11234f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4_11234f0: from bshavok/FreeFunction_11234f0.h, labelled there
// Record1127ec0, Record1127ec0::Record1127ec0, unk00, unk0C, unk10, unk50: STANDIN GUESS(low); offsets from the image, purposes unknown
// g_vector325b880: GUESS(low); a vector global named after its address
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11234f0.h"

extern const hkVector4_11234f0 g_vector325b880;

// A record whose real name and full size are unknown.
struct Record1127ec0
{
    Record1127ec0();

    std::uint8_t      unk00[0xC];   // 00
    std::int32_t      unk0C;        // 0C
    std::uint8_t      unk10[0x40];  // 10
    hkVector4_11234f0 unk50;        // 50
};
static_assert(offsetof(Record1127ec0, unk0C) == 0xC, "Record1127ec0::unk0C offset");
static_assert(offsetof(Record1127ec0, unk50) == 0x50, "Record1127ec0::unk50 offset");
