// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124f3a0 Function124f3a0
// Adapted bodies: none
#include "FreeFunction_124f3a0.h"

// Updates the 3-bit vertex tag field for the part's vertex range and increments it for each triangle's first vertex.
void Function124f3a0(Self_124f3a0* a_self)
{
    // NOTE: original dereferences a_self, part50, mesh40, verts28, and tris48 without null checks.
    for (std::uint32_t i = a_self->part50->start28; i < a_self->part50->start28 + a_self->part50->count2C; ++i) {
        std::uint16_t tag = static_cast<std::uint16_t>(a_self->val58 + 1u);
        Vert_124f3a0& vert = a_self->mesh40->verts28[static_cast<std::uint16_t>(i)];
        if (tag > 7u) {
            tag = 7u;
        }
        vert.flags0C = (vert.flags0C & 0xFFFF1FFFu) | (static_cast<std::uint32_t>(tag) << 13);
    }

    for (std::uint32_t i = 0u; i < a_self->part50->triCount58; ++i) {
        const std::uint16_t vertIdx = a_self->part50->tris48[i].idx00;
        Vert_124f3a0& vert = a_self->mesh40->verts28[vertIdx];
        std::uint16_t tag = static_cast<std::uint16_t>(((vert.flags0C >> 13) & 7u) + 1u);
        if (tag > 7u) {
            tag = 7u;
        }
        vert.flags0C = (vert.flags0C & 0xFFFF1FFFu) | (static_cast<std::uint32_t>(tag) << 13);
    }
}
