// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x160f1c0 Function160f1c0
#include "FreeFunction_160f1c0.h"

// Promotes entries in state 3 into the preceding idle slot or marks them state 6.
void Function160f1c0(Container160f1c0* a_container)
{
// NOTE: original dereferences a_container and cur - 1 without null/bounds check.
    for (std::size_t i = 0; i < static_cast<std::size_t>(a_container->entriesEnd - a_container->entriesBegin); ++i) {
        Entry160f1c0* cur = &a_container->entriesBegin[i];
        if (cur->state00 == 3) {
            std::uint32_t val = cur->value24;
            Entry160f1c0* prev = cur - 1;
            if (prev->state00 == 0) {
                prev->state00 = 2;
                prev->value24 = val;
                ProcessEntry160f1c0(prev, prev->param50);
            } else {
                cur->state00 = 6;
            }
        }
    }
}
