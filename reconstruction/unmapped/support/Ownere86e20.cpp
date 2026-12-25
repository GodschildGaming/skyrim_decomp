// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe86e20 Ownere86e20::Functione86e20
// CI hash: 0xe86e20 ?Functione86e20@Ownere86e20@@QEAAXAEBV1@@Z
#include "Ownere86e20.h"

#include <cstring>

// Adds the vertices of another buffer with the same format.
void Ownere86e20::Functione86e20(const Ownere86e20& a_other)
{
    if (unk10->unk00 == a_other.unk10->unk00 && unk10->unk00 != 0) {
        Functione872a0(a_other.unk00 + unk00, false);
        const std::uint32_t count = a_other.unk00 + unk00;
        if (unk04 >= count) {
            unk00 = count;
            if (a_other.unk00) {
                std::memcpy(unk08 + (count - a_other.unk00) * unk10->unk04, a_other.unk08, a_other.unk00 * unk10->unk04);
            }
        }
    }
}
