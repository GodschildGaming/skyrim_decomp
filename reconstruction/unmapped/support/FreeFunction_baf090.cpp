// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbaf090 ReverseByteOrderbaf090
// CI hash: 0xbaf090 ?ReverseByteOrderbaf090@@YAXPEAG@Z
// Adapted bodies: none.
#include "FreeFunction_baf090.h"

// Changes the byte order of four 16-bit words in place.
void ReverseByteOrderbaf090(std::uint16_t* a_words)
{
    constexpr std::uint32_t kWordCount = 4;
    for (std::uint32_t i = 0; i < kWordCount; ++i) {
        ReverseBytesbaf090(a_words[i]);
    }
}
