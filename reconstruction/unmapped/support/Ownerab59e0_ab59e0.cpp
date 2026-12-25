// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab59e0 Ownerab59e0::Functionab59e0
// CI hash: 0xab59e0 ?Functionab59e0@Ownerab59e0@@QEBA_JH@Z
// Adapted bodies: none.
#include "Ownerab59e0_ab59e0.h"

// guess: returns the first index after a_index, up to hashMod, whose element is not empty. When there
// is none, returns hashMod + 1, or a_index + 1 if that is larger.
std::intptr_t Ownerab59e0::Functionab59e0(std::int32_t a_index) const
{
    std::int32_t index = a_index + 1;
    for (; index <= hashMod; ++index) {
        if (elements[index].key != kEmptyKey) {
            break;
        }
    }
    return index;
}
