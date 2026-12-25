// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x220ba0 Function220ba0
// Adapted bodies: none.
#include "FreeFunction_220ba0.h"

// Clears field10 on each entry in items20 up to count18.
void Function220ba0(Container_220ba0* a_container)
{
    for (std::uint32_t i = 0u; i < a_container->count18; ++i) {
        a_container->items20[i].field10 = 0u;
    }
}
