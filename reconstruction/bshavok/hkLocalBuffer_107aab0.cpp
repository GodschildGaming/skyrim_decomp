// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkLocalBuffer_107aab0::~hkLocalBuffer_107aab0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x107aab0 hkLocalBuffer_107aab0::~hkLocalBuffer_107aab0
// CI hash: 0x107aab0 ??1hkLocalBuffer_107aab0@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_2_o2.cpp:31
// Adapted bodies: hkLocalBuffer_107aab0::~hkLocalBuffer_107aab0.
#include "hkLocalBuffer_107aab0.h"

// The buffer owns its block.
hkLocalBuffer_107aab0::~hkLocalBuffer_107aab0()
{
    Deallocate(m_p, m_size);
}
