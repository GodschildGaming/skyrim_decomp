// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xab5fe0 (leaves/IndexedAccess); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xabfa30 Functionabfa30
// CI hash: 0xabfa30 ?Functionabfa30@@YAXPEAU?$Array@UEntry@IndexData@@@IndexData@@HPEAX@Z
// Adapted bodies: the compared body, from its twin 0xab5fe0 (leaves/IndexedAccess).
#include "FreeFunction_abfa30.h"

// Replaces the pointer at the end of the entry at the given index.
void Functionabfa30(IndexData::Array<IndexData::Entry>* a_entries, int a_index, void* a_value)
{
    a_entries->data[a_index].value = a_value;
}
