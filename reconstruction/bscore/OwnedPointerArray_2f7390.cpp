// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2f7390 OwnedPointerArray_2f7390<Item2f7390>::DeleteAll
// CI hash: 0x2f7390 ?DeleteAll@?$OwnedPointerArray_2f7390@UItem2f7390@@@@QEAAX_N@Z
// Adapted bodies: none
#include "OwnedPointerArray_2f7390.h"

// Deletes every object of the array and empties it; a_free also gives the heap block back.
template <class T>
void OwnedPointerArray_2f7390<T>::DeleteAll(bool a_free)
{
    ForEach([](T* a_item) {
        delete a_item;
        return true;
    });
    if (GetData()) {
        if (a_free) {
            Free();
        }
        size = 0;
    }
}

template void OwnedPointerArray_2f7390<Item2f7390>::DeleteAll(bool a_free);
