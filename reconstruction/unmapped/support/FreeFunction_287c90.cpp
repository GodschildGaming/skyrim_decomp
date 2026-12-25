// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x287c90 Function287c90
// Adapted bodies: none
#include "FreeFunction_287c90.h"
#include <intrin.h>

static inline void SwapWord_287c90(std::uint32_t& a_word)
{
// Reverse byte order of 32-bit word in place
    a_word = _byteswap_ulong(a_word);
}

// Byte-swaps twelve consecutive 32-bit words in place for endian conversion.
void Function287c90(Block12_287c90* a_block)
{
    SwapWord_287c90(a_block->words00[0]);
    SwapWord_287c90(a_block->words00[1]);
    SwapWord_287c90(a_block->words00[2]);
    SwapWord_287c90(a_block->words00[3]);
    SwapWord_287c90(a_block->words00[4]);
    SwapWord_287c90(a_block->words00[5]);
    SwapWord_287c90(a_block->words00[6]);
    SwapWord_287c90(a_block->words00[7]);
    SwapWord_287c90(a_block->words00[8]);
    SwapWord_287c90(a_block->words00[9]);
    SwapWord_287c90(a_block->words00[10]);
    SwapWord_287c90(a_block->words00[11]);
}
