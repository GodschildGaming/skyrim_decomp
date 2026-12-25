// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe62e10 Functione62e10
// Adapted bodies: none.

#include "FreeFunction_e62e10.h"

// Compares two paged 2D point spans element-by-element for exact floating-point equality.
bool Functione62e10(const ChunkedSpan_e62e10* a_lhs, const ChunkedSpan_e62e10* a_rhs)
{
// NOTE: original dereferences a_lhs, a_rhs, and their backing page tables without null checks.
// NOTE: original bounds both loop indices by a_lhs->count08 before checking a_rhs->count08 after the loop.
    std::uint32_t rhsIdx = 0u;
    std::uint32_t lhsIdx = 0u;
    while (lhsIdx < a_lhs->count08 && rhsIdx < a_lhs->count08) {
        std::size_t lhsPos = static_cast<std::uint32_t>(a_lhs->offset0C + lhsIdx);
        const Point2_e62e10* lhsPage = a_lhs->table00->pages20[lhsPos >> 8u];
        const Point2_e62e10& lhsPt = lhsPage[static_cast<std::uint8_t>(lhsPos)];
        std::size_t rhsPos = static_cast<std::uint32_t>(a_rhs->offset0C + rhsIdx);
        const Point2_e62e10* rhsPage = a_rhs->table00->pages20[rhsPos >> 8u];
        const Point2_e62e10& rhsPt = rhsPage[static_cast<std::uint8_t>(rhsPos)];
        if (lhsPt.x != rhsPt.x || lhsPt.y != rhsPt.y) {
            return false;
        }
        ++lhsIdx;
        ++rhsIdx;
    }

    return (lhsIdx < a_lhs->count08) == (rhsIdx < a_rhs->count08);
}
