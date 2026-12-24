// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x192200 Function192200
// Adapted bodies: none.
#include "FreeFunction_192200.h"

// Convert one 32-bit word in place.
static inline void SwapWord192200(unsigned long& word)
{
// Reverse the word's byte order.
    word = _byteswap_ulong(word);
}

// Reverse the byte order of each of the seven words in place.
void Function192200(unsigned long (&words)[7])
{
    SwapWord192200(words[0]);
    SwapWord192200(words[1]);
    SwapWord192200(words[2]);
    SwapWord192200(words[3]);
    SwapWord192200(words[4]);
    SwapWord192200(words[5]);
    SwapWord192200(words[6]);
}
