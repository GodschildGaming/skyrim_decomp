// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5026c0 Function5026c0
// Adapted bodies: none
#include "FreeFunction_5026c0.h"

// Dispatches ptr00 to Function6af250 when its type is 0x3E and targetF8 is set, else returns 3.
std::uint32_t Function5026c0(const Holder5026c0* a_holder)
{
    Node5026c0* node = a_holder->ptr00;
    if (node != nullptr) {
        Node5026c0* matched = (node->type1A == 0x3Eu) ? node : nullptr;
        if (matched != nullptr && matched->targetF8 != nullptr) {
            return Function6af250(matched);
        }
    }
    return 3u;
}
