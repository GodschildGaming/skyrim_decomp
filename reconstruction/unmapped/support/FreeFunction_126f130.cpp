// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126f130 Function126f130
// Adapted bodies: none.
#include "FreeFunction_126f130.h"

#include <new>

// Clear existing storage on self, assign rhs->heap, placement-copy inline elements when rhs->heap is empty, update count, and return self.
Container_126f130* Function126f130(Container_126f130* self, const Container_126f130* rhs)
{
    ClearStorage_126f130(self);
    self->heap = rhs->heap;
    if (rhs->heap.empty()) {
        for (std::size_t i = 0; i < rhs->count; ++i) {
            new (&self->local()[i]) InlineText_126f130(rhs->local()[i]);
        }
    }
    self->count = rhs->count;
    return self;
}
