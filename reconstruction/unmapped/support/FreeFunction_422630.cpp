// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x422630 Function422630
// Adapted bodies: none
#include "FreeFunction_422630.h"

// Reads the indexed float from the array selected by mode22, or 0.0f when out of bounds.
float Function422630(const Selector422630* a_sel, const Container422630* a_container)
{
    float result = 0.0f;
    switch (a_sel->mode22) {
    case 0u: {
        const std::int32_t idx = a_sel->index20;
        if (idx < 0x10 && static_cast<std::uint32_t>(idx) < a_container->count98) {
            result = a_container->data90[static_cast<std::uint32_t>(idx)];
        }
        break;
    }
    case 1u: {
        const std::int32_t idx = a_sel->index20;
        if (idx < 0x11 && static_cast<std::uint32_t>(idx) < a_container->count58) {
            result = a_container->data50[static_cast<std::uint32_t>(idx)];
        }
        break;
    }
    case 2u: {
        const std::int32_t idx = a_sel->index20;
        if (idx < 0x11 && static_cast<std::uint32_t>(idx) < a_container->count78) {
            result = a_container->data70[static_cast<std::uint32_t>(idx)];
        }
        break;
    }
    default:
        break;
    }
    return result;
}
