// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1287870 Function1287870
// Adapted bodies: none.
#include "FreeFunction_1287870.h"

// Destroy each entry in order, releasing its string before its handle.
void Function1287870(Entry1287870* first, Entry1287870* last)
{
    for (; first != last; ++first)
        first->~Entry1287870();
}
