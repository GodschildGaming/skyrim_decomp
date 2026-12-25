// 0x1479f40 Function1479f40
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1479f40.h"

#include <new>

// Runs the derived object destructor chain and optionally releases its storage.
// Original deleting destructor carries verified __std_terminate unwind states in EH metadata.
Derived_1479f40* Function1479f40(Derived_1479f40* self, std::uint32_t flags) noexcept {
    self->~Derived_1479f40();
    if ((flags & 1u) != 0u) {
        ::operator delete(self, sizeof(Derived_1479f40));
    }
    return self;
}
