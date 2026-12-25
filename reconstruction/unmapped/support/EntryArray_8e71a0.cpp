// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e71a0 EntryArray_8e71a0::Reverse
// CI hash: 0x8e71a0 ?Reverse@EntryArray_8e71a0@@QEAAXXZ
// Adapted bodies: none.
#include "EntryArray_8e71a0.h"

#include "../../bscore/Unlockce0f40.h"

// Exchanges the content of two elements.
static inline void Swap(Entry_8e71a0* a_first, Entry_8e71a0* a_second)
{
    Entry_8e71a0 temp;
    Unlockce0f40::Functionce0f40(a_first, a_second, &temp, sizeof(Entry_8e71a0));
}

// Turns the order of the elements around.
void EntryArray_8e71a0::Reverse()
{
    if (count > 1) {
        std::uint32_t last = count - 1;
        for (std::uint32_t first = 0; first < last; ++first, --last) {
            Swap(&entries[first], &entries[last]);
        }
    }
}
