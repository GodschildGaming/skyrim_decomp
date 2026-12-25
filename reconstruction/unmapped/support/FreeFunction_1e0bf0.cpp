// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1e0bf0 Function1e0bf0
// CI hash: 0x1e0bf0 ?Function1e0bf0@@YA_NE@Z
// Adapted bodies: none.
#include "FreeFunction_1e0bf0.h"

// Tells whether a form type is one of those in a fixed list.
bool Function1e0bf0(std::uint8_t a_formType)
{
    switch (a_formType) {
    case 0x17:
    case 0x1A:
    case 0x1B:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x29:
    case 0x2A:
    case 0x2D:
    case 0x2E:
    case 0x30:
    case 0x31:
    case 0x34:
    case 0x35:
        return true;
    default:
        return false;
    }
}
