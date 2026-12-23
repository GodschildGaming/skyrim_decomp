// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11b1b80 Owner11b1b80::ReleaseWholePages
// CI hash: 0x11b1b80 ?ReleaseWholePages@Owner11b1b80@@QEAAXPEAURegion11b1b80@@PEAVSink11b1b80@@I@Z
// Adapted bodies: none
#include "Owner11b1b80_11b1b80.h"

// guess: when the region's span (its count scaled by the shift) holds at least one whole page, hands the page-aligned range to the sink.
void Owner11b1b80::ReleaseWholePages(Region11b1b80* a_region, Sink11b1b80* a_sink, std::uint32_t a_value)
{
    const std::uint64_t base = reinterpret_cast<std::uint64_t>(a_region);
    const std::uint64_t start = (base + (kPageSize - 1)) & ~(kPageSize - 1);
    const std::uint64_t end = ((a_region->count << shift) + base) & ~(kPageSize - 1);
    if (start + kPageSize <= end) {
        a_sink->Handle01(a_value, 0, start, end - start);
    }
}
