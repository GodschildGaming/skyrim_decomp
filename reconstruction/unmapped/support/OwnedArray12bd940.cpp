// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12bd940 OwnedArray12bd940::DeleteAll
// CI hash: 0x12bd940 ?DeleteAll@OwnedArray12bd940@@QEAAXXZ
// Adapted bodies: none.
#include "OwnedArray12bd940.h"

// Deletes the objects and empties the list.
void OwnedArray12bd940::DeleteAll()
{
    for (std::uint32_t i = 0; i < elements.size; ++i) {
        delete static_cast<Element12bd940**>(elements.data)[i];
    }
    elements.Clear();
}
