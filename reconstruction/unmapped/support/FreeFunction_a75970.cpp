// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa75970 Functiona75970

#include "FreeFunction_a75970.h"

#include <cstring>

// Writes up to a_count bytes from a_ptr into a_self's output buffer and backing file handle, delegating when cvt68 is set.
std::int64_t Functiona75970(FileBuf_a75970* a_self, const char* a_ptr, std::int64_t a_count)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->cvt68 != nullptr) {
        return BaseXsputn_17c86b8(a_self, a_ptr, a_count);
    }

    const std::int64_t total = a_count;
    const std::int64_t avail = GetAvail_17c8768(a_self);
    if (a_count > 0) {
        if (avail > 0) {
            const std::int64_t chunk = (a_count < avail) ? a_count : avail;
            std::memcpy(GetWritePtr_17c85e0(a_self), a_ptr, static_cast<std::size_t>(chunk));
            a_ptr += chunk;
            a_count -= chunk;
            AdvanceWrite_17c8760(a_self, static_cast<std::int32_t>(chunk));
        }

        if (a_count > 0 && a_self->file80 != nullptr) {
            a_count -= static_cast<std::int64_t>(WriteFile_17c90a0(a_ptr, 1u, static_cast<std::size_t>(a_count), a_self->file80));
        }
    }

    return total - a_count;
}
