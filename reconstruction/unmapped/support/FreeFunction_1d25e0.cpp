// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d25e0 Function1d25e0
// Adapted bodies: none.
#include "FreeFunction_1d25e0.h"

// Deletes all owned entries in a_container, frees its entry buffer, and releases its reference-counted member.
// noexcept: matches verified __std_terminate unwind state in pack/report EH metadata.
void Function1d25e0(Container_1d25e0* a_container) noexcept
{
    // NOTE: original binary dereferences a_container and a_container->entries08.entries00 without null checks.
    for (std::uint32_t i = 0u; i < a_container->count04; ++i) {
        Entry_1d25e0* entry = a_container->entries08.entries00[i];
        if (entry != nullptr) {
            delete entry;
        }
    }

    a_container->entries08.~EntryArray_1d25e0();
    a_container->ref18.~RefPtr_1d25e0();
}
