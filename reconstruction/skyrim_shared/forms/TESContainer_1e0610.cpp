// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14014eba0.cpp:54
// 0x1e0610 TESContainer::AddObject
// CI hash: 0x1e0610 ?AddObject@TESContainer@@QEAAPEAUContainerObject@@PEAUCONTAINER_OBJECT_FILE@@@Z
// Adapted bodies: TESContainer::AddObject from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESContainer_1e0610.h"

// Puts a new entry in a free place of the table, or in front of a table that is one longer.
ContainerObject* TESContainer::AddObject(CONTAINER_OBJECT_FILE* a_fileEntry)
{
    ScopedCtx_147420 context(kContainerMemoryContext);
    if (!a_fileEntry) {
        return nullptr;
    }

    ContainerObject* entry = new ContainerObject;
    entry->objectID = a_fileEntry->objectID;
    entry->count = a_fileEntry->count;

    bool inserted = false;
    for (std::uint32_t i = 0; i < uiNumContainerObjects; ++i) {
        if (!pContainerObjectsA[i].object) {
            pContainerObjectsA[i].object = entry;
            inserted = true;
            i = uiNumContainerObjects;
        }
    }
    if (!inserted) {
        ContainerSlot1e0610* objects = new ContainerSlot1e0610[uiNumContainerObjects + 1];
        objects[0].object = entry;
        for (std::uint32_t i = 0; i < uiNumContainerObjects; ++i) {
            objects[i + 1] = pContainerObjectsA[i];
        }
        delete[] pContainerObjectsA;
        ++uiNumContainerObjects;
        pContainerObjectsA = objects;
    }
    return entry;
}
