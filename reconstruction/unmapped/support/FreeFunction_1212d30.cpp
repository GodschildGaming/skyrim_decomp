// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1212d30 Function1212d30
// Adapted bodies: none.
#include "FreeFunction_1212d30.h"

// Release each object and optionally free the list storage.
void Function1212d30(List1212d30* list, bool freeStorage)
{
    auto current = list->objects;
    if (current) {
        if (list->count) {
            unsigned long long remaining = list->count;
            do {
                auto object = *current;
                if (object) {
// The last reference owns both cleanup steps.
                    if (_InterlockedExchangeAdd(&object->references, -1) == 1) {
                        ReleaseTail1212d30(object->tail);
                        ReleaseCore1212d30(&object->core);
                        FreeObject1212d30(object, sizeof(Object1212d30));
                    }
                }
                ++current;
            } while (--remaining);
        }
        if (freeStorage)
            FreeStorage1212d30(list);
        list->count = 0;
    }
}
