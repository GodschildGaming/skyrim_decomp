// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108e7c0 Function108e7c0
// Adapted bodies: none
#include "FreeFunction_108e7c0.h"

// Computes a scaled offset point between self->minF0 and self->max100 from lookup indices, writes it to out, and returns out.
Vec4_108e7c0* Function108e7c0(const Source_108e7c0* self, Vec4_108e7c0* out, std::uint32_t arg2, std::uint32_t arg3)
{
    // NOTE: original function dereferences self and out without null checks.
    // Compute componentwise span between max100 and minF0.
    __m128 diff = _mm_sub_ps(self->max100, self->minF0);

    float sz = diff.m128_f32[2] * 0.5f;
    std::size_t flatIdx = (static_cast<std::size_t>(self->idx140) * 3u + arg2) * 3u + arg3;
    std::uint32_t code = g_lutA_108e7c0[flatIdx];
    std::uint32_t q = code / 3u;
    std::uint32_t r = code - q * 3u;

    float sx = (g_lutB_108e7c0[q] + 0.16666f) * diff.m128_f32[0];
    float sy = diff.m128_f32[1] * (static_cast<float>(static_cast<std::int32_t>(r)) * 0.3333f + 0.16666f);

    diff.m128_f32[0] = sx;
    diff.m128_f32[1] = sy;
    diff.m128_f32[2] = sz;

    // Add scaled offset vector back to the base corner minF0.
    out->v = _mm_add_ps(self->minF0, diff);
    return out;
}
