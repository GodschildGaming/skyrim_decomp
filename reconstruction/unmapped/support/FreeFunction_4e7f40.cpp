// 0x4e7f40 Function4e7f40
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_4e7f40.h"

#include <cmath>

// Tests whether the specified bit index is set in a 32-bit flag word.
static inline bool TestBit_4e7f40(std::uint32_t flags, std::uint32_t bit) {
    return ((flags >> bit) & 1u) != 0u;
}

// Copies tag and position fields into out and computes a clamped scaled falloff score from the source origin.
// NOTE: original assumes src, src->config160, out, in, and flags (when enabled138 is non-zero) are non-null.
void Function4e7f40(const Source_4e7f40* src, Output_4e7f40* out, const Input_4e7f40* in, const Flags_4e7f40* flags) {
    out->tag08 = in->tag00;
    out->tag10 = in->tag08;
    out->x18 = in->x10;
    out->y1C = in->y14;
    out->z20 = in->z18;

    float scale = (src->config160->enabled138 != 0u && TestBit_4e7f40(flags->bits0C, 6u)) ? g_bonusScale_4e7f40 : 1.0f;

    float dx = in->x10 - src->originX1A4;
    float dy = in->y14 - src->originY1A8;
    float dz = in->z18 - src->originZ1AC;
    float radius = src->radius1B0;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    float score = (radius - dist) * scale;
    if (score > radius) {
        out->score04 = radius;
        return;
    }
    out->score04 = (score > 0.0f) ? score : 0.0f;
}
