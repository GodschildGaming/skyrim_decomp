// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x66f700 Finder_66f700::Find
// CI hash: 0x66f700 ?Find@Finder_66f700@@QEAA_NPEAURequest66f700@@@Z
// Adapted bodies: none.
#include "Finder_66f700.h"

// Tells whether a request can be answered. One with a name always can; any other has to be in the registry, or it loses its index.
bool Finder_66f700::Find(Request66f700* a_request)
{
    bool found = a_request->name && *a_request->name;
    if (!found) {
        void* const entry = g_registry66f700->Function3b9040(a_request);
        found = entry != nullptr;
        if (!entry) {
            a_request->index = -1;
        }
    }
    return found;
}
