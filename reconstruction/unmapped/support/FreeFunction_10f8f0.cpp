// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10f8f0 Function10f8f0
// Adapted bodies: none.
#include "FreeFunction_10f8f0.h"

// Initialize the selected string and assign the source or an empty fallback.
bool Function10f8f0(String_10f8f0** strings, unsigned index, void*, const char* const* source)
{
    auto& slot = (*strings)[index];
    slot.data = nullptr;
    slot.lengths = 0;
    return assign_10f8f0(&slot, *source ? *source : empty_10f8f0, 0);
}
