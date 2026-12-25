// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Unpacker_156b200::Expand.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156b200 Unpacker_156b200::Expand
// CI hash: 0x156b200 ?Expand@Unpacker_156b200@@SAXPEBFIMMPEAMI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:12
// Adapted bodies: Unpacker_156b200::Expand.
#include "Unpacker_156b200.h"

// Only the target count bounds the walk.
void Unpacker_156b200::Expand(const std::int16_t* a_source, std::uint32_t a_sourceCount, float a_offset, float a_halfRange, float* a_target, std::uint32_t a_targetCount)
{
    const float scale = a_halfRange * (1.0f / 32767.0f);
    for (std::uint32_t i = 0; i < a_targetCount; ++i) {
        a_target[i] = static_cast<float>(a_source[i]) * scale + a_offset;
    }
}
