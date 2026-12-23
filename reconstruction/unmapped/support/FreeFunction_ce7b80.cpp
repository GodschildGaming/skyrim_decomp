// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce7b80 Functionce7b80
// Adapted bodies: none.
#include "FreeFunction_ce7b80.h"

// Construct an item with the supplied identifier and a non-null text value.
void Functionce7b80(Itemce7b80* storage, int id, Textce7b80 source)
{
    const char* value = source.datace7b80 ? source.datace7b80 : g_emptyce7b80;
    storage->idce7b80 = -1;
    new (&storage->textce7b80) Textce7b80(g_initialce7b80, 0);
    storage->textce7b80.Setce7b80(value, 0);
    storage->idce7b80 = id;
}
