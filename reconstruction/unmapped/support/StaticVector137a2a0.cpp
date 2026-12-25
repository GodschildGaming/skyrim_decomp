// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x137a2a0 StaticVector137a2a0<Element137a2a0>::Clear
// CI hash: 0x137a2a0 ?Clear@?$StaticVector137a2a0@UElement137a2a0@@@@QEAAXXZ
// 0x137e9c0 StaticVector137a2a0<Element137e9c0>::Clear
// CI hash: 0x137e9c0 ?Clear@?$StaticVector137a2a0@UElement137e9c0@@@@QEAAXXZ
// 0x137ea60 StaticVector137a2a0<Element137ea60>::Clear
// CI hash: 0x137ea60 ?Clear@?$StaticVector137a2a0@UElement137ea60@@@@QEAAXXZ
// Adapted bodies: none.
#include "StaticVector137a2a0.h"

// Destroys all elements, those on the heap or the local ones.
template <class T>
void StaticVector137a2a0<T>::Clear()
{
    if (first == last) {
        for (std::size_t i = 0; i < localCount; ++i) {
            local[i].~T();
        }
    } else {
        T* const stop = last;
        for (T* element = first; element != stop; ++element) {
            Destroy137a2a0(element);
        }
        last = first;
    }
    localCount = 0;
}

template void StaticVector137a2a0<Element137a2a0>::Clear();
template void StaticVector137a2a0<Element137e9c0>::Clear();
template void StaticVector137a2a0<Element137ea60>::Clear();
