// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe782c0 Functione782c0
// Adapted bodies: none.
#include "FreeFunction_e782c0.h"

// Release owned resources in reverse order and restore the base dispatch table.
void Functione782c0(Objecte782c0* object)
{
    object->table = derivedTablee782c0;
    releasee782c0(object->second);
    releasee782c0(object->first);
    clearTaile782c0(&object->tail);
    clearRighte782c0(&object->right[1]);
    clearRighte782c0(&object->right[0]);
    clearLefte782c0(&object->left[1]);
    clearLefte782c0(&object->left[0]);
    clearStoragee782c0(object->storage);
    object->table = baseTablee782c0;
}
