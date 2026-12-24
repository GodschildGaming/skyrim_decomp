// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: adapted from matched repository exemplar 0x12b13b0 (reconstruction/unmapped/support/FreeFunction_12b13b0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function12b1a00 from matched repository exemplar 0x12b13b0 (reconstruction/unmapped/support/FreeFunction_12b13b0.cpp).
// Function12b1a00, CopyTarget12b1a00, Payload12b1a00, payload, first, second, third, a_src, a_dst: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Payload12b1a00
{
    double first;          // 00
    double second;         // 08
    double third;          // 10
};

static_assert(sizeof(Payload12b1a00) == 0x18, "Payload12b1a00 size");

class CopyTarget12b1a00
{
public:
    virtual ~CopyTarget12b1a00();

    Payload12b1a00 payload;  // 08
};

static_assert(offsetof(CopyTarget12b1a00, payload) == 0x08, "CopyTarget12b1a00::payload offset");

static_assert(sizeof(CopyTarget12b1a00) == 0x20, "CopyTarget12b1a00 size");

CopyTarget12b1a00* Function12b1a00(const CopyTarget12b1a00* a_src, void* a_dst);
