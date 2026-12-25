// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x269a60 SwapWords_269a60<1>::SwapByteOrder
// CI hash: 0x269a60 ?SwapByteOrder@?$SwapWords_269a60@$00@@QEAAXXZ
// 0x269b80 SwapWords_269a60<2>::SwapByteOrder
// CI hash: 0x269b80 ?SwapByteOrder@?$SwapWords_269a60@$01@@QEAAXXZ
// Adapted bodies: none.
#include "SwapWords_269a60.h"

#include <intrin.h>

// Converts one word in place to the other byte order.
inline void ReverseWord(std::uint32_t& a_word)
{
    // The processor reverses the four bytes in one step.
    a_word = _byteswap_ulong(a_word);
}

// Converts every word from one byte order to the other.
template <int Use>
void SwapWords_269a60<Use>::SwapByteOrder()
{
    ReverseWord(word0);
    ReverseWord(word1);
    ReverseWord(word2);
    ReverseWord(word3);
    ReverseWord(word4);
    ReverseWord(word5);
    ReverseWord(word6);
    ReverseWord(word7);
}

template class SwapWords_269a60<1>;
template class SwapWords_269a60<2>;
