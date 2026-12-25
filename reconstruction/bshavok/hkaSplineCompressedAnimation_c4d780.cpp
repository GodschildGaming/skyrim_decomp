// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc4d780 hkaSplineCompressedAnimation_c4d780::Functionc4d780
// CI hash: 0xc4d780 ?Functionc4d780@hkaSplineCompressedAnimation_c4d780@@QEBAXMEEHAEAPEBEAEAUhkVector4f_c4d780@@@Z
// 0xc4d800 hkaSplineCompressedAnimation_c4d780::Functionc4d800
// CI hash: 0xc4d800 ?Functionc4d800@hkaSplineCompressedAnimation_c4d780@@QEBAXMEEHAEAPEBEAEAUhkVector4f_c4d780@@@Z
// Adapted bodies: none.
#include "hkaSplineCompressedAnimation_c4d780.h"

// Moves the read position up to the next multiple of four.
inline void AlignCursor(const std::uint8_t*& a_cursor)
{
    a_cursor = reinterpret_cast<const std::uint8_t*>((reinterpret_cast<std::uintptr_t>(a_cursor) + 3) & ~static_cast<std::uintptr_t>(3));
}

// Reads one vector track; parts that are not stored come from the first default vector.
void hkaSplineCompressedAnimation_c4d780::Functionc4d780(float a_time, std::uint8_t a_blockTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4f_c4d780& a_out) const
{
    if (a_mask == 0) {
        a_out = g_default325a8b0;
    } else {
        Functionc4d910(a_cursor, a_blockTime, frameDuration, a_time, a_mask, a_quantization, g_default325a8b0.quad, a_out);
    }
    AlignCursor(a_cursor);
}

// Reads one vector track; parts that are not stored come from the second default vector.
void hkaSplineCompressedAnimation_c4d780::Functionc4d800(float a_time, std::uint8_t a_blockTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4f_c4d780& a_out) const
{
    if (a_mask == 0) {
        a_out = g_default325a8d0;
    } else {
        Functionc4d910(a_cursor, a_blockTime, frameDuration, a_time, a_mask, a_quantization, g_default325a8d0.quad, a_out);
    }
    AlignCursor(a_cursor);
}
