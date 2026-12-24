// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x215e30 Function215e30
// Adapted bodies: none.
#include "FreeFunction_215e30.h"

// Detach and delete each list node before resetting the count.
void Function215e30()
{
    while (head_215e30) {
        auto* next = head_215e30->next;
        head_215e30->next = nullptr;
        delete head_215e30;
        head_215e30 = next;
    }
    count_215e30 = 0;
}
