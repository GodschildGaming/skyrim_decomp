// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x77a940 Function77a940
// Adapted bodies: none.
#include "FreeFunction_77a940.h"

// Remove one matching item from the selected group under the shared lock.
void Function77a940(Groups_77a940* owner, void* item, int index)
{
    Guard_77a940 guard(&lock_77a940);
// NOTE: The caller supplies a group index or the sentinel -1.
    if (index < 4 && index != -1) {
        void* group = owner->groups[index];
        int position = find_77a940(group, item);
        if (position != -1)
            erase_77a940(group, position, 1);
    }
}
