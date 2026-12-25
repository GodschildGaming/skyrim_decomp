// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14634b0 Function14634b0
// Adapted bodies: none
#include "FreeFunction_14634b0.h"

#include <new>

// Destroys a_self, releases its 0x90-byte storage via sized operator delete when bit 0 of a_flags is set, and returns a_self.
// noexcept: target EH unwind metadata includes a terminate state for this destructor wrapper.
Self_14634b0* Function14634b0(Self_14634b0* a_self, std::uint32_t a_flags) noexcept
{
    // NOTE: original function does not check a_self for null.
    a_self->~Self_14634b0();
    if ((a_flags & 1u) != 0u) {
        ::operator delete(a_self, sizeof(Self_14634b0));
    }
    return a_self;
}
