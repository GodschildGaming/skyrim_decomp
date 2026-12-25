// Source exposure: mixed (the pinned image listing and its run-time type information; the lists of the included List6b7650.h, bscore/BSTArray_3aa130.h and bscore/BSTArray_4e9760.h, which draw on sibling game code, run-time type information and community headers; the pointer of the included Reference6b7650.h and the heap of the included bscore/MemoryManager.h, from community headers; the map of the included Function_293160.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0x1202cb0 Owner1202cb0::Function1202cb0
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0x1202cb0 ?Function1202cb0@Owner1202cb0@@QEAA_NAEAV?$List6b7650@V?$Reference6b7650@VObject1202cb0@@@@VBSScrapArrayAllocator@@@@@Z
#include "Owner1202cb0_1202cb0.h"

// For each object of a_objects: maps its number to the start of its range and keeps a counted pointer to it. Then
// replaces the block by one that holds all ranges and sets every byte to kUnset1202cb0. Always returns true.
bool Owner1202cb0::Function1202cb0(List6b7650<Reference6b7650<Object1202cb0>, BSScrapArrayAllocator>& a_objects)
{
    total = 0;
    for (std::uint32_t i = 0; i < a_objects.iSize; ++i) {
        bool replaced;
        starts.Function293160(a_objects[i].ptr->Slot01(), total, &replaced);
        total += a_objects[i].ptr->unk38;
        objects.Add(a_objects[i]);
    }

    if (bytes) {
        // NOTE: original gives the old block to operator delete, while the new one comes from the memory manager.
        delete bytes;
    }
    bytes = NewBytes1202cb0(total);
    for (std::uint32_t i = 0; i < total; ++i) {
        bytes[i] = kUnset1202cb0;
    }
    return true;
}
