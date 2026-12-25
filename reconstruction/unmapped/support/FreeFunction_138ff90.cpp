// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138ff90 Function138ff90
// Adapted bodies: none
#include "FreeFunction_138ff90.h"

#include <utility>

// Atomically replaces *a_dst with a_src using std::atomic_store_explicit.
void Function138ff90(std::shared_ptr<Item_138ff90>* a_dst, std::shared_ptr<Item_138ff90> a_src)
{
    std::atomic_store_explicit(a_dst, std::move(a_src), std::memory_order_seq_cst);
}
