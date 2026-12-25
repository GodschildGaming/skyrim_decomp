// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyArray_17ffd0<1>::SetSize, KeyArray_17ffd0<2>::SetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17ffd0 KeyArray_17ffd0<1>::SetSize
// CI hash: 0x17ffd0 ?SetSize@?$KeyArray_17ffd0@$00@@QEAA_NI@Z
// 0x8ddf70 KeyArray_17ffd0<2>::SetSize
// CI hash: 0x8ddf70 ?SetSize@?$KeyArray_17ffd0@$01@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2.cpp:205
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2.cpp:205
// Adapted bodies: KeyArray_17ffd0<1>::SetSize, KeyArray_17ffd0<2>::SetSize.
#include "KeyArray_17ffd0.h"

#include <new>

// Sets up a run of new keys.
static inline void Construct(ArrayKey_17ffd0* a_first, std::uint32_t a_count)
{
    if (a_count) {
        std::size_t left = a_count;
        do {
            new (a_first) ArrayKey_17ffd0;
            ++a_first;
        } while (--left);
    }
}

// Asks for memory only when the capacity is too small; keys past a smaller size are simply left behind.
template <int Use>
bool KeyArray_17ffd0<Use>::SetSize(std::uint32_t a_size)
{
    bool done = true;
    if (!a_size) {
        if (keys) {
            size = 0;
        }
    } else if (a_size == size) {
        done = true;
    } else {
        if (a_size > capacity) {
            if (!capacity) {
                done = Allocate(a_size, sizeof(ArrayKey_17ffd0));
            } else {
                done = Reallocate(a_size, size, 0, 0, sizeof(ArrayKey_17ffd0));
            }
            if (done) {
                Construct(keys + size, a_size - size);
            }
        } else if (a_size >= size) {
            Construct(keys + size, a_size - size);
        }
    }
    if (done) {
        size = a_size;
    }
    return done;
}

template struct KeyArray_17ffd0<1>;
template struct KeyArray_17ffd0<2>;
