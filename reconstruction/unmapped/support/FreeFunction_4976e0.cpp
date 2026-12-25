// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4976e0 Function4976e0
// Adapted bodies: none
#include "FreeFunction_4976e0.h"

// Return inner30->value08 when kind24 is 0x0F or 0x1C and inner30 is non-null, else g_default4976e0.
float Function4976e0(const Owner4976e0* a_owner)
{
    const std::uint8_t kind = a_owner->kind24;
    float result = g_default4976e0;
    if (kind == 0x0FU || kind == 0x1CU) {
        const Inner4976e0* inner = a_owner->inner30;
        if (inner != nullptr) {
            result = inner->value08;
        }
    }
    return result;
}
