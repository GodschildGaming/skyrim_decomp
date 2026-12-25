// Source exposure: mixed (community declarations; sibling sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637750 ScrapBuffer_637750::Grow
// CI hash: 0x637750 ?Grow@ScrapBuffer_637750@@QEAAXI@Z
// Adapted bodies: ScrapBuffer_637750::Take, from the merged 0x638080 (reconstruction/unmapped/support/ScrapHeap_638080.cpp).
#include "ScrapBuffer_637750.h"

// Swaps the block for a larger one; a block that is large enough stays.
void ScrapBuffer_637750::Grow(std::uint32_t a_size)
{
    if (size < a_size) {
        Release();
        Take(a_size);
    }
}
