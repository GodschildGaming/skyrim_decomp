// Source exposure: mixed (the pinned image listing; member names from accepted units, which took them from community headers and the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderLightList1568f00, Light1568f00, Bound1568f00: GUESS(low) STANDIN; views of BSShaderPropertyLightData, BSLight and NiBound with only what is used here
// lights, lightListFence: CRASHLOGGER_PDB(59818@2026.10.24); as in the accepted bsshader/BSShaderPropertyLightData_1569260.h
// capacity, unk0C, size, unk14: GUESS(low)
// IsLastLightCloser, UpdateDistance, a_bound: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bound1568f00;

class Light1568f00
{
public:
    // Works out the distance from the light to the surface of a_bound, relative to the light's radius. The accepted
    // unit bsshader/BSLight_1577060 declares it without a result; this caller uses a returned value.
    float UpdateDistance(const Bound1568f00& a_bound);  // callee at 0x1577060
};

class ShaderLightList1568f00
{
public:
    bool IsLastLightCloser(const Bound1568f00& a_bound) const;

    Light1568f00** lights;          // 00
    std::uint32_t  capacity;        // 08
    std::uint32_t  unk0C;           // 0C
    std::uint32_t  size;            // 10
    std::uint32_t  unk14;           // 14
    std::uint32_t  lightListFence;  // 18
};
static_assert(offsetof(ShaderLightList1568f00, lightListFence) == 0x18, "the fence sits right behind the array");
