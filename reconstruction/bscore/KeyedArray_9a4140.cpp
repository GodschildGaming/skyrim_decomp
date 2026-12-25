// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a4140 KeyedArray_9a4140<1>::Sort
// CI hash: 0x9a4140 ?Sort@?$KeyedArray_9a4140@$00@@QEAAXPEAXII@Z
// 0x9a4250 KeyedArray_9a4140<2>::Sort
// CI hash: 0x9a4250 ?Sort@?$KeyedArray_9a4140@$01@@QEAAXPEAXII@Z
// 0x9a4360 KeyedArray_9a4140<3>::Sort
// CI hash: 0x9a4360 ?Sort@?$KeyedArray_9a4140@$02@@QEAAXPEAXII@Z
// Adapted bodies: none.
#include "KeyedArray_9a4140.h"

// Exchanges two elements.
inline void Swap_9a4140(Entry_9a4140& a_first, Entry_9a4140& a_second)
{
    Entry_9a4140 spare;
    Unlockce0f40::Functionce0f40(&a_first, &a_second, &spare, sizeof(spare));
}

// Sorts the given range by key, smallest first: a quicksort that takes the first element as the pivot.
template <int Use>
void KeyedArray_9a4140<Use>::Sort(void* a_context, std::uint32_t a_first, std::uint32_t a_last)
{
    if (a_first < a_last) {
        std::uint32_t left = a_first;
        std::uint32_t right = a_last;
        const Entry_9a4140* const pivot = &entries[a_first];
        while (left < right) {
            while (left < right && entries[right].key > pivot->key) {
                --right;
            }
            while (left < right && entries[left].key <= pivot->key) {
                ++left;
            }
            if (left < right) {
                Swap_9a4140(entries[left], entries[right]);
            }
        }
        Swap_9a4140(entries[a_first], entries[right]);
        if (right > 0) {
            Sort(a_context, a_first, right - 1);
        }
        if (right < count - 1) {
            Sort(a_context, right + 1, a_last);
        }
    }
}

template class KeyedArray_9a4140<1>;
template class KeyedArray_9a4140<2>;
template class KeyedArray_9a4140<3>;
