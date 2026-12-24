// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15979c0, ReverseWord15979c0, SwapBytes15979c0: GUESS(low)
#pragma once

static inline void SwapBytes15979c0(unsigned char& left, unsigned char& right)
{
    const auto saved = left;
    left = right;
    right = saved;
}

static inline void ReverseWord15979c0(unsigned char* word)
{
    SwapBytes15979c0(word[0], word[3]);
    SwapBytes15979c0(word[1], word[2]);
}

void Function15979c0(unsigned char* bytes);
