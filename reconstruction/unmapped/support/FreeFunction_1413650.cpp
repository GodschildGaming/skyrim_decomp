// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_1_o2.cpp:114
// 0x1413650 FinishSha1_1413650
// CI hash: 0x1413650 ?FinishSha1_1413650@@YAIPEAUSha1Context1413650@@PEAE@Z
// Adapted bodies: FinishSha1_1413650 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1413650.h"

// Pads the last block, mixes it in and writes the digest, most significant byte first. Returns 0 on success.
std::uint32_t FinishSha1_1413650(Sha1Context1413650* a_context, std::uint8_t* a_digest)
{
    if (!a_context)
    {
        Function1444380(g_text1b0c350, g_text1b110b0, 195);
    }
    if (!a_digest)
    {
        Function1444380(g_text1b0c370, g_text1b110b0, 196);
    }

    if (a_context->used >= 64)
    {
        return kStatusAlreadyFinished;
    }

    a_context->bitCount += a_context->used * 8;
    a_context->block[a_context->used] = 0x80;
    ++a_context->used;

    // The last eight bytes of the block hold the bit count.
    if (a_context->used > 56)
    {
        while (a_context->used < 64)
        {
            a_context->block[a_context->used] = 0;
            ++a_context->used;
        }
        TransformSha1_1413810(a_context, a_context->block);
        a_context->used = 0;
    }
    while (a_context->used < 56)
    {
        a_context->block[a_context->used] = 0;
        ++a_context->used;
    }

    a_context->block[56] = static_cast<std::uint8_t>((a_context->bitCount >> 56) & 0xFF);
    a_context->block[57] = static_cast<std::uint8_t>((a_context->bitCount >> 48) & 0xFF);
    a_context->block[58] = static_cast<std::uint8_t>((a_context->bitCount >> 40) & 0xFF);
    a_context->block[59] = static_cast<std::uint8_t>((a_context->bitCount >> 32) & 0xFF);
    a_context->block[60] = static_cast<std::uint8_t>((a_context->bitCount >> 24) & 0xFF);
    a_context->block[61] = static_cast<std::uint8_t>((a_context->bitCount >> 16) & 0xFF);
    a_context->block[62] = static_cast<std::uint8_t>((a_context->bitCount >> 8) & 0xFF);
    a_context->block[63] = static_cast<std::uint8_t>(a_context->bitCount & 0xFF);
    TransformSha1_1413810(a_context, a_context->block);

    a_digest[0] = static_cast<std::uint8_t>((a_context->state[0] >> 24) & 0xFF);
    a_digest[1] = static_cast<std::uint8_t>((a_context->state[0] >> 16) & 0xFF);
    a_digest[2] = static_cast<std::uint8_t>((a_context->state[0] >> 8) & 0xFF);
    a_digest[3] = static_cast<std::uint8_t>(a_context->state[0] & 0xFF);
    a_digest[4] = static_cast<std::uint8_t>((a_context->state[1] >> 24) & 0xFF);
    a_digest[5] = static_cast<std::uint8_t>((a_context->state[1] >> 16) & 0xFF);
    a_digest[6] = static_cast<std::uint8_t>((a_context->state[1] >> 8) & 0xFF);
    a_digest[7] = static_cast<std::uint8_t>(a_context->state[1] & 0xFF);
    a_digest[8] = static_cast<std::uint8_t>((a_context->state[2] >> 24) & 0xFF);
    a_digest[9] = static_cast<std::uint8_t>((a_context->state[2] >> 16) & 0xFF);
    a_digest[10] = static_cast<std::uint8_t>((a_context->state[2] >> 8) & 0xFF);
    a_digest[11] = static_cast<std::uint8_t>(a_context->state[2] & 0xFF);
    a_digest[12] = static_cast<std::uint8_t>((a_context->state[3] >> 24) & 0xFF);
    a_digest[13] = static_cast<std::uint8_t>((a_context->state[3] >> 16) & 0xFF);
    a_digest[14] = static_cast<std::uint8_t>((a_context->state[3] >> 8) & 0xFF);
    a_digest[15] = static_cast<std::uint8_t>(a_context->state[3] & 0xFF);
    a_digest[16] = static_cast<std::uint8_t>((a_context->state[4] >> 24) & 0xFF);
    a_digest[17] = static_cast<std::uint8_t>((a_context->state[4] >> 16) & 0xFF);
    a_digest[18] = static_cast<std::uint8_t>((a_context->state[4] >> 8) & 0xFF);
    a_digest[19] = static_cast<std::uint8_t>(a_context->state[4] & 0xFF);
    return 0;
}
