// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1185de0 Function1185de0
// Adapted bodies: none.
#include "FreeFunction_1185de0.h"

// Count whole blocks after reserving a block-aligned bitmap.
std::uint64_t Function1185de0(const Layout_1185de0* layout, std::uint64_t bytes)
{
    const auto block = layout->blockSize;
    const auto shift = layout->shift;
    const auto bitmap = (bytes + 8 * block - 1) >> (shift + 3);
    const auto reserved = (bitmap + block - 1) & ~(block - 1);
    return (bytes - reserved) >> shift;
}
