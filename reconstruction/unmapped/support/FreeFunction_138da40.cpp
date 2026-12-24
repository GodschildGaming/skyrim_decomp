// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138da40 Function138da40
// Adapted bodies: none.
#include "FreeFunction_138da40.h"

// Transfer both pointers into a new holder and clear the source.
Holder138da40* Function138da40(Holder138da40* holder, Pair138da40* source)
{
    holder->table = g_baseTable_138da40;
    holder->pair.first = nullptr;
    holder->pair.second = nullptr;
    holder->pair.first = source->first;
    holder->pair.second = source->second;
    source->first = nullptr;
    source->second = nullptr;
    holder->table = g_derivedTable_138da40;
    return holder;
}
