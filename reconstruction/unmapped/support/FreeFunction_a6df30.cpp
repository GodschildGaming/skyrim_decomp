// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa6df30 Functiona6df30
// Adapted bodies: none.
#include "FreeFunction_a6df30.h"

// Accept empty lists or a matching single name when both sizes agree.
bool Functiona6df30(Owner_a6df30* owner, Names_a6df30* names)
{
    if (owner->names.count == names->count) {
        unsigned matches = 0;
        for (unsigned i = 0; i < names->count; ++i) {
            const char* name = (*names)[i];
            for (unsigned j = 0; j < owner->names.count; ++j) {
                if (Compare_a6df30(owner->names[j], name) == 0) {
                    ++matches;
                    goto done;
                }
            }
        }
    done:
        return matches == names->count;
    }
    return false;
}
