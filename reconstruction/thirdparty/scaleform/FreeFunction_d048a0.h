// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// DecodeNextCharacterd048a0, kMalformedd048a0, PayloadBits, a_text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Stands for a sequence that is not valid UTF-8.
constexpr std::uint32_t kMalformedd048a0 = 0xFFFD;

// Reads the next character of a UTF-8 text and moves *a_text behind the bytes it used; at the end of the text it
// returns 0 and does not move. A text that ends inside a character gives 0 as well.
std::uint32_t DecodeNextCharacterd048a0(const char** a_text);
