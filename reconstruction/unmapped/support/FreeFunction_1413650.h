// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_1_o2.cpp:114
// Adapted bodies: none.
// FinishSha1_1413650, TransformSha1_1413810, Sha1Context1413650, a_context, a_digest, a_block: GUESS(low) STANDIN
// bitCount, state, used, block, kStatusAlreadyFinished, g_text1b0c350, g_text1b0c370, g_text1b110b0: GUESS(low) STANDIN
// Function1444380: declared in FreeFunction_1444380.h
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_1444380.h"

extern const char g_text1b0c350[];  // data at 0x1b0c350
extern const char g_text1b0c370[];  // data at 0x1b0c370
extern const char g_text1b110b0[];  // data at 0x1b110b0

// Returned when the block is already full.
constexpr std::uint32_t kStatusAlreadyFinished = 0x10;

// The running state of one SHA-1 digest.
struct Sha1Context1413650
{
    std::uint64_t bitCount;   // 00
    std::uint32_t state[5];   // 08
    std::uint32_t used;       // 1C, bytes in the block
    std::uint8_t  block[64];  // 20
};

// Mixes one full block into the state.
void TransformSha1_1413810(Sha1Context1413650* a_context, const std::uint8_t* a_block);  // callee at 0x1413810

std::uint32_t FinishSha1_1413650(Sha1Context1413650* a_context, std::uint8_t* a_digest);
