// Source exposure: mixed (the pinned image listing; one community function name; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c9a20 ObjectListEntry14c9a20::Set
// CI hash: 0x14c9a20 ?Set@ObjectListEntry14c9a20@@QEAAXPEAU1@AEB_KAEBUObjectList14c9a20@@@Z
// Adapted bodies: none.
#include "ObjectListEntry14c9a20.h"

#include <new>

// Copies a list and adds a reference to its object when it holds exactly one.
inline ObjectList14c9a20::ObjectList14c9a20(const ObjectList14c9a20& a_objects) :
    count(a_objects.count)
{
    if (count == 1) {
        // The word without the tag is the pointer to the object; the tag comes back once the reference is counted.
        word = a_objects.word & ~kTagBit;
        if (object) {
            object->IncRef();
        }
        word = a_objects.word;
    } else {
        object = a_objects.object;
    }
}

// Fills a free entry and links it in front of a_next.
void ObjectListEntry14c9a20::Set(ObjectListEntry14c9a20* a_next, const std::uint64_t& a_handle, const ObjectList14c9a20& a_objects)
{
    handle = a_handle;
    new (&objects) ObjectList14c9a20(a_objects);
    next = a_next;
}
