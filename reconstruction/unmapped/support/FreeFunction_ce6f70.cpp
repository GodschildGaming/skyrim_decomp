// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce6f70 Functionce6f70
#include "FreeFunction_ce6f70.h"

// Validates that a_node lies within a_pool bounds, links to an aligned metadata entry, and fits within end20.
bool Functionce6f70(const Poolce6f70* a_pool, const Nodece6f70* a_node)
{
// NOTE: original dereferences a_pool, a_node, and meta08 without null checks.
    if (a_node < a_pool->begin10) {
        return false;
    }
    const Nodece6f70* endPtr = a_pool->end20;
    if (a_node > endPtr) {
        return false;
    }
    const MetaEntryce6f70* meta = a_node->meta08;
    const std::uint8_t* metaBytes = static_cast<const std::uint8_t*>(static_cast<const void*>(meta));
    const std::uint8_t* tableStart = a_pool->tableStart258;
    if (((metaBytes - tableStart) & 0xFu) != 0) {
        return false;
    }
    if (metaBytes < tableStart || metaBytes >= a_pool->tableEnd28) {
        return false;
    }
    std::uint64_t hdr = a_node->header00;
    if ((hdr & 1u) == 0) {
        return false;
    }
    if (meta->blockPtr - 1 != a_node) {
        return false;
    }
    const std::uint8_t* nodeBytes = static_cast<const std::uint8_t*>(static_cast<const void*>(a_node));
    const std::uint8_t* endBytes = static_cast<const std::uint8_t*>(static_cast<const void*>(endPtr));
    std::uint32_t span = static_cast<std::uint32_t>(hdr) & 0xFFFFFFFCu;
    if (nodeBytes + span > endBytes) {
        return false;
    }
    return true;
}
