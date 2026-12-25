// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11e6610 Function11e6610
// Adapted bodies: none
#include "FreeFunction_11e6610.h"

// Sets the thread-local tag to 0x4C, releases and removes the element at a_index from arrD0, and restores the tag on exit.
void Function11e6610(Self_11e6610* a_self, std::uint32_t a_index)
{
    // NOTE: original function does not check a_self or a_self->arrD0.data00 for null, nor bounds-check a_index.
    TagScope_11e6610 scope(0x4Cu);
    a_self->arrD0.Erase(a_index, 1u);
}
