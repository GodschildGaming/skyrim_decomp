// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107ab30 hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30
// CI hash: 0x107ab30 ??1hkLocalBuffer_107ab30@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_2_o2.cpp:211
// Adapted bodies: hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30.
#include "hkLocalBuffer_107ab30.h"

// The buffer owns its block.
hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30()
{
    Deallocate(m_p, m_size);
}
