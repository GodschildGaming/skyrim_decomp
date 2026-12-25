// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421a0000_e_gs.cpp:188
// 0xd1f300 EscapeTextd1f300
// CI hash: 0xd1f300 ?EscapeTextd1f300@@YAXPEBD_KPEAVGStringd1f300@@PEBI@Z
// Adapted bodies: EscapeWithMask of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d1f300.h"

// Collects the escaped text in a local buffer and hands it on whenever the next character might not fit.
void EscapeTextd1f300(const char* a_text, std::size_t a_length, GStringd1f300* a_escaped, const std::uint32_t* a_plainCharacters)
{
    constexpr std::size_t kBufferSize = 256;
    char  buffer[kBufferSize];
    char* out = buffer;
    for (std::uint32_t i = 0; i < a_length; ++i) {
        const std::uint32_t character = static_cast<std::uint8_t>(a_text[i]);
        if (out + 4 >= buffer + kBufferSize - 1) {
            *out = 0;
            a_escaped->AppendText(buffer, -1);
            out = buffer;
        }
        if (character < 128 && (a_plainCharacters[character / 32] & (1u << (character % 32)))) {
            *out++ = static_cast<char>(character);
        } else {
            *out++ = '%';
            *out++ = HexDigitd1f300(character / 16);
            *out++ = HexDigitd1f300(character % 16);
        }
    }
    *out = 0;
    a_escaped->AppendText(buffer, -1);
}
