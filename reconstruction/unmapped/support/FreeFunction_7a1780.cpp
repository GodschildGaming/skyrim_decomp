// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a1780 Array_7a1780::~Array_7a1780
// CI hash: 0x7a1780 ??1Array_7a1780@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_7a1780.h"

// Destroy each live pair and release the array storage before finalizing the count.
Array_7a1780::~Array_7a1780()
{
    if (data_7a1780()) {
        auto size = count.value;
        auto items = data_7a1780();
        for (unsigned i = 0; i < size; ++i)
            items[i].~Pair_7a1780();
        Free_7a1780(this);
        count.value = 0;
    }
}
