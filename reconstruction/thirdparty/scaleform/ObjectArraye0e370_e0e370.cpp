// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: adapted from the merged reconstruction/unmapped/support/FreeFunction_e25150, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0e370 ObjectArraye0e370::~ObjectArraye0e370
// CI hash: 0xe0e370 ??1ObjectArraye0e370@@QEAA@XZ
// Adapted bodies: ObjectArraye0e370::~ObjectArraye0e370 follows Functione25150 in the merged reconstruction/unmapped/support/FreeFunction_e25150.cpp.
#include "ObjectArraye0e370_e0e370.h"

// Destroys the objects from the last to the first and frees the block.
ObjectArraye0e370::~ObjectArraye0e370()
{
    Objecte0e370* object = data + size - 1;
    for (std::size_t left = size; left > 0; --left) {
        object->~Objecte0e370();
        --object;
    }
    g_globalHeap->Free(data);
}
