// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation_c4d780, frameDuration: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkaSplineCompressedAnimation in the PDB, of which only this field is named here
// hkVector4f_c4d780, quad: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkVector4 in the PDB, as one SIMD value
// unk00, Functionc4d780, Functionc4d800, Functionc4d910, AlignCursor, g_default325a8b0, g_default325a8d0: GUESS(low) STANDIN
// a_time, a_blockTime, a_mask, a_quantization, a_cursor, a_out, a_frameDuration, a_default: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct hkVector4f_c4d780
{
    __m128 quad;  // 00
};

extern const hkVector4f_c4d780 g_default325a8b0;  // data at 0x325a8b0
extern const hkVector4f_c4d780 g_default325a8d0;  // data at 0x325a8d0

class hkaSplineCompressedAnimation_c4d780
{
public:
    // Reads one vector track of the packed data, starting from the first default vector.
    void Functionc4d780(float a_time, std::uint8_t a_blockTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4f_c4d780& a_out) const;  // compared: 0xc4d780
    // Reads one vector track of the packed data, starting from the second default vector.
    void Functionc4d800(float a_time, std::uint8_t a_blockTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4f_c4d780& a_out) const;  // compared: 0xc4d800

    // Reads the parts of a vector that the mask names; the other parts come from the default.
    static void Functionc4d910(const std::uint8_t*& a_cursor, std::uint8_t a_blockTime, float a_frameDuration, float a_time, std::uint8_t a_mask, std::int32_t a_quantization, __m128 a_default, hkVector4f_c4d780& a_out);  // callee at 0xc4d910

    std::uint64_t unk00[10];      // 00
    float         frameDuration;  // 50
};
static_assert(offsetof(hkaSplineCompressedAnimation_c4d780, frameDuration) == 0x50, "hkaSplineCompressedAnimation_c4d780::frameDuration offset");
