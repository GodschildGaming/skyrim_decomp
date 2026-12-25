// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce6ef0 Functionce6ef0
// Adapted bodies: none
#include "FreeFunction_ce6ef0.h"

// Validates that a_node and its doubly-linked neighbors lie inside a_pool with consistent links and size.
bool Functionce6ef0(const PoolCe6ef0* a_pool, const NodeCe6ef0* a_node)
{
    const std::uint8_t* minAddr = a_pool->min10;
    const auto* nodeAddr = static_cast<const std::uint8_t*>(static_cast<const void*>(a_node));
    if (nodeAddr < minAddr) {
        return false;
    }
    const std::uint8_t* maxAddr = a_pool->max20;
    if (nodeAddr > maxAddr) {
        return false;
    }
    const std::uint64_t size = a_node->size00;
    if ((size & 3u) != 0 || size < 0x18u || size > a_pool->maxSize288) {
        return false;
    }
    const NodeCe6ef0* next = a_node->next10;
    const auto* nextAddr = static_cast<const std::uint8_t*>(static_cast<const void*>(next));
    if (nextAddr < minAddr || nextAddr > maxAddr) {
        return false;
    }
    const NodeCe6ef0* prev = a_node->prev08;
    const auto* prevAddr = static_cast<const std::uint8_t*>(static_cast<const void*>(prev));
    if (prevAddr < minAddr || prevAddr > maxAddr) {
        return false;
    }
    if (next->prev08 != a_node || prev->next10 != a_node) {
        return false;
    }
    if ((prev->size00 & 1u) != 0 || (next->size00 & 1u) != 0) {
        return false;
    }
    if (nodeAddr + (size & ~std::uint32_t{ 3u }) > maxAddr) {
        return false;
    }
    return true;
}
