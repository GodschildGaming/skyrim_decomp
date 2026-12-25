// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x43b380 Function43b380
// Adapted bodies: none
#include "FreeFunction_43b380.h"

// Returns true if rtti or any of its base descriptors equals &g_targetRtti_43b380.
static inline bool IsTargetRtti_43b380(const Rtti_43b380* rtti)
{
    while (rtti != nullptr) {
        if (rtti == &g_targetRtti_43b380) {
            return true;
        }
        rtti = rtti->base;
    }
    return false;
}

// Searches self->items for the first child whose RTTI chain contains g_targetRtti_43b380, returning it or nullptr.
Child_43b380* Function43b380(Container_43b380* self)
{
    // NOTE: original function dereferences self->items (when self != nullptr and count != 0) without a null check.
    Child_43b380* found = nullptr;
    if (self != nullptr) {
        std::uint16_t count = self->count;
        if (count != 0) {
            std::uint16_t i = 0;
            do {
                if (i >= count) {
                    break;
                }
                Child_43b380* child = self->items[i];
                if (child != nullptr) {
                    found = IsTargetRtti_43b380(child->GetRtti()) ? child : nullptr;
                }
                ++i;
            } while (found == nullptr);
        }
    }

    return found;
}
