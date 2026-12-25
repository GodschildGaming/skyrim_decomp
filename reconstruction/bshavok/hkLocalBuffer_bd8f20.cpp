// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd8f20 hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20
// CI hash: 0xbd8f20 ??1hkLocalBuffer_bd8f20@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_8_o2.cpp:56
// Adapted bodies: hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20.
#include "hkLocalBuffer_bd8f20.h"

// The buffer owns its block.
hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20()
{
    Deallocate(m_p, m_size);
}
