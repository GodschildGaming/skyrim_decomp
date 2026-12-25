// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3f11d0 Obj3f11d0::Function3f11d0
// CI hash: 0x3f11d0 ?Function3f11d0@Obj3f11d0@@SAXPEAXPEAUEntry3f11d0@@1@Z
// Adapted bodies: none.
#include "Obj3f11d0.h"

// Links an entry in behind another; the first argument is not used.
void Obj3f11d0::Function3f11d0(void* a_unused, Entry3f11d0* a_position, Entry3f11d0* a_entry)
{
    Entry3f11d0* next = a_position->unk40;
    a_position->unk40 = a_entry;
    a_entry->unk40 = next;
}
