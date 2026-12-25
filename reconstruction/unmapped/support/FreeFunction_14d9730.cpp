// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d9730 Function14d9730
// Adapted bodies: none.
#include "FreeFunction_14d9730.h"

// Compare two records on header fields and their entry arrays.
bool Function14d9730(const Record14d9730* a_lhs, const Record14d9730* a_rhs)
{
    bool equal = a_lhs->header == a_rhs->header &&
                 a_lhs->tag == a_rhs->tag &&
                 CountMatches14d9730(a_lhs, a_rhs);

    // NOTE: original constructs and destroys three unused FixedString14d9730 locals.
    FixedString14d9730 first(GetDefaultString14d9730());
    FixedString14d9730 second(GetDefaultString14d9730());
    FixedString14d9730 third(GetDefaultString14d9730());

    for (std::uint32_t index = 0; equal && index < a_lhs->count; ++index)
    {
        equal = equal && EntryMatches14d9730(a_lhs, a_rhs, index);
    }

    return equal;
}
