// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6057e0 Function6057e0
// CI hash: 0x6057e0 ?Function6057e0@@YAXPEAUOwner_6057e0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_6057e0.h"

// Clear the previous entries, repopulate the list and schedule its callback.
void Function6057e0(Owner_6057e0* owner, void* source)
{
    auto entry = list_6057e0.entries;
    if (entry) {
        unsigned count = list_6057e0.count;
        if (count) {
            unsigned long long remaining = count;
            do {
                destroy_6057e0(entry++);
            } while (--remaining);
        }
        clear_6057e0(&list_6057e0);
        list_6057e0.count = 0;
    }
    if (!owner->ready)
        prepare_6057e0(owner);
    populate_6057e0(source, &list_6057e0);
    schedule_6057e0(callback_6057e0);
}
