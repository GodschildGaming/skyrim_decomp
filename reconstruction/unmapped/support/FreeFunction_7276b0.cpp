// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7276b0 Function7276b0
// Adapted bodies: none
#include "FreeFunction_7276b0.h"

// Returns parent->child->code when parent->child is non-null, otherwise returns 0.
std::uint16_t Function7276b0(const Parent7276b0* parent)
{
    // NOTE: original function does not check parent for null.
    const Child7276b0* child = parent->child;
    if (child != nullptr) {
        return child->code;
    }
    return 0;
}
