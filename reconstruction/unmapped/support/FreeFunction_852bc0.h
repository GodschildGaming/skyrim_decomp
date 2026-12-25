// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Function852bc0, PrepareSource_261290, GetScale_4201d0, Dispatch_8535d0: GUESS(low)
// Vec3_852bc0, Source_852bc0: GUESS(low) STANDIN
// g_thresholdA_20a45c8, g_thresholdB_20a45e0, Vec3_852bc0::x, Vec3_852bc0::y, Vec3_852bc0::z: GUESS(low)
// Source_852bc0::unk00, Source_852bc0::strength: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_852bc0
{
    Vec3_852bc0(const Vec3_852bc0& other) : x(other.x), y(other.y), z(other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_852bc0) == 0x0C, "Vec3_852bc0 size");

struct Source_852bc0
{
    std::uint8_t unk00[0xCC];  // 00
    float        strength;     // CC
};
static_assert(offsetof(Source_852bc0, strength) == 0xCC, "Source_852bc0::strength offset");

extern float g_thresholdA_20a45c8;
extern float g_thresholdB_20a45e0;

float PrepareSource_261290(Source_852bc0* source);                             // external callee: 0x261290
float GetScale_4201d0(float radius, float strength, float threshold);          // external callee: 0x4201d0
void  Dispatch_8535d0(void* target,
                      Vec3_852bc0 pos,
                      float scale,
                      float intensity,
                      void* context,
                      float* outA,
                      float* outB,
                      void* extra,
                      void* outC);                  // external callee: 0x8535d0

bool Function852bc0(void* target,
                    void* context,
                    Source_852bc0* source,
                    const Vec3_852bc0* pos,
                    float intensity);               // compared: 0x852bc0
