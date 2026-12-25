// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe65120 Functione65120

#include "FreeFunction_e65120.h"

static inline void AppendIndicese65120(
    IndexBuffere65120* a_buffer,
    std::uint32_t      a_writeIndex,
    MeshSrce65120*     a_src)
{
    const std::uint32_t triCount = a_src->triCount2D8;
    a_buffer->Reserve(a_writeIndex + triCount * 3u);

    for (std::uint32_t i = 0; i < triCount; ++i) {
        const std::uint64_t   idx = i;
        const TriEntrye65120& tri = a_src->chunks2F0[idx >> 10][idx & 0x3FFu];
        a_buffer->data[a_writeIndex++] = static_cast<std::uint16_t>(tri.v0);
        a_buffer->data[a_writeIndex++] = static_cast<std::uint16_t>(tri.v1);
        a_buffer->data[a_writeIndex++] = static_cast<std::uint16_t>(tri.v2);
    }
}

// Appends truncated triangle vertex indices from a chunked source mesh into the destination index buffer.
void Functione65120(MeshDste65120* a_dst, std::uint32_t a_tag, MeshSrce65120* a_src)
{
    const std::uint64_t oldCount = a_dst->indices18.count;
    if (oldCount == 0) {
        a_dst->tag04 = a_tag;
        a_dst->type00 = 1u;
    }

    AppendIndicese65120(&a_dst->indices18, static_cast<std::uint32_t>(oldCount), a_src);
}
