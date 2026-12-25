// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppDefaultAssembler: EXE_RTTI; its bases are left out and their storage is declared on the class here
// AssemblerParameters_112b6c0, Vector_112b6c0, SetParameters, parameters, quad, a_other, a_parameters, unk00, unk04, unk08, unk10, unk20, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four floats that are copied as one register.
struct Vector_112b6c0
{
    Vector_112b6c0& operator=(const Vector_112b6c0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};

struct AssemblerParameters_112b6c0
{
    float          unk00;  // 00
    float          unk04;  // 04
    float          unk08;  // 08
    Vector_112b6c0 unk10;  // 10
    std::int32_t   unk20;  // 20
    bool           unk24;  // 24
};
static_assert(offsetof(AssemblerParameters_112b6c0, unk20) == 0x20, "unk20 offset");

class hkpMoppDefaultAssembler
{
public:
    void SetParameters(const AssemblerParameters_112b6c0& a_parameters);  // compared: 0x112b6c0

    std::uint8_t                unk00[0x70];  // 00
    AssemblerParameters_112b6c0 parameters;   // 70
};
static_assert(sizeof(hkpMoppDefaultAssembler) == 0xA0, "the size its deleting destructor frees");
