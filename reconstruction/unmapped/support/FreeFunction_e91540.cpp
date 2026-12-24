// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe91540 Functione91540
// Adapted bodies: none.
#include "FreeFunction_e91540.h"

// Look up a value in pages of 1024 entries, preserving the invalid index.
unsigned Functione91540(const Table_e91540* table, const Handle_e91540* handle)
{
    const unsigned index = handle->index;
    if (index != UINT32_MAX) {
        const std::uint64_t page = std::uint64_t(index) >> 10;
        return table->pages[page][index & 0x3FF].value;
    }
    return UINT32_MAX;
}
