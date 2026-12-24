// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1597ac0 Function1597ac0
// Adapted bodies: none.
#include "FreeFunction_1597ac0.h"

#include <utility>

static inline void ReverseWord1597ac0(unsigned char* word)
{
    std::swap(word[0], word[3]);
    std::swap(word[1], word[2]);
}

// Reverse the byte order within each of four consecutive words.
void Function1597ac0(unsigned char* bytes)
{
    ReverseWord1597ac0(bytes);
    ReverseWord1597ac0(bytes + 4);
    ReverseWord1597ac0(bytes + 8);
    ReverseWord1597ac0(bytes + 12);
}
