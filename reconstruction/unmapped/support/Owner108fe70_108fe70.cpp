// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x108fe70 Owner108fe70::SwapWords
// Adapted bodies: none.
// CI hash: 0x108fe70 ?SwapWords@Owner108fe70@@QEAAPEAV1@XZ
#include "Owner108fe70_108fe70.h"

#include <intrin.h>

// guess: reverses the byte order of each of the sixteen words of the block in place and returns the block.
Owner108fe70* Owner108fe70::SwapWords()
{
    words[12] = _byteswap_ulong(words[12]);  // intrinsic: reverses the bytes of one word
    words[13] = _byteswap_ulong(words[13]);  // intrinsic: reverses the bytes of one word
    words[14] = _byteswap_ulong(words[14]);  // intrinsic: reverses the bytes of one word
    words[15] = _byteswap_ulong(words[15]);  // intrinsic: reverses the bytes of one word
    for (std::uint32_t i = 0; i < kLoopWordCount108fe70; i += 4) {
        words[i] = _byteswap_ulong(words[i]);          // intrinsic: reverses the bytes of one word
        words[i + 1] = _byteswap_ulong(words[i + 1]);  // intrinsic: reverses the bytes of one word
        words[i + 2] = _byteswap_ulong(words[i + 2]);  // intrinsic: reverses the bytes of one word
        words[i + 3] = _byteswap_ulong(words[i + 3]);  // intrinsic: reverses the bytes of one word
    }
    return this;
}
