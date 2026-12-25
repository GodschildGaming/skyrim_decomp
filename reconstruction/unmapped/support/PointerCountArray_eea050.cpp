// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerCountArray_eea050::SetMaxSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeea050 PointerCountArray_eea050::SetMaxSize
// CI hash: 0xeea050 ?SetMaxSize@PointerCountArray_eea050@@QEAAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_o2.cpp:425
// Adapted bodies: PointerCountArray_eea050::SetMaxSize.
#include "PointerCountArray_eea050.h"

// Entries beyond the new capacity are dropped before the storage is replaced.
void PointerCountArray_eea050::SetMaxSize(std::uint32_t a_maxSize)
{
    if (a_maxSize == maxSize) {
        return;
    }
    if (a_maxSize < size) {
        for (std::uint32_t i = a_maxSize; i < size; ++i) {
            if (base[i] != 0) {
                base[i] = 0;
                --usedSize;
            }
        }
        size = a_maxSize;
    }
    std::uint32_t* const saved = base;
    maxSize = a_maxSize;
    if (a_maxSize > 0) {
        base = static_cast<std::uint32_t*>(Unlockeac790::Functioneac790(a_maxSize * sizeof(std::uint32_t)));
        for (std::uint32_t i = 0; i < size; ++i) {
            base[i] = saved[i];
        }
        for (std::uint32_t i = size; i < maxSize; ++i) {
            base[i] = 0;
        }
    } else {
        base = nullptr;
    }
    Unlockeaca30::Functioneaca30(saved);
}
