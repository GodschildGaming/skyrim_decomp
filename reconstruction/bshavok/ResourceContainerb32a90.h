// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_7_o2.cpp:507
// PointerArray, GetArrayHeap: declared in bshavok/LocalPointerArray_1b2b10.h
// ResourceContainerb32a90, ResourceHandleb32a90, CollectHandlesb32860, UpdateHandles, Update, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, a_container, a_handles, a_argument: GUESS(low) STANDIN
#pragma once

#include "LocalPointerArray_1b2b10.h"

// A named resource inside a container.
class ResourceHandleb32a90
{
public:
    virtual ~ResourceHandleb32a90();         // 00
    virtual void Unk01();                    // 01
    virtual void Unk02();                    // 02
    virtual void Unk03();                    // 03
    virtual void Unk04();                    // 04
    virtual void Unk05();                    // 05
    virtual void Unk06();                    // 06
    virtual void Unk07();                    // 07
    virtual void Unk08();                    // 08
    virtual void Unk09();                    // 09
    virtual void Unk0A();                    // 0A
    virtual void Unk0B();                    // 0B
    virtual void Unk0C();                    // 0C
    virtual void Update(void* a_argument);   // 0D
};

// A tree of resources: it holds handles and further containers.
class ResourceContainerb32a90
{
public:
    virtual ~ResourceContainerb32a90();             // 00
    virtual void Unk01();                           // 01
    virtual void Unk02();                           // 02
    virtual void Unk03();                           // 03
    virtual void Unk04();                           // 04
    virtual void Unk05();                           // 05
    virtual void Unk06();                           // 06
    virtual void Unk07();                           // 07
    virtual void Unk08();                           // 08
    virtual void Unk09();                           // 09
    virtual void Unk0A();                           // 0A
    virtual void Unk0B();                           // 0B
    virtual void Unk0C();                           // 0C
    virtual void Unk0D();                           // 0D
    virtual void Unk0E();                           // 0E
    virtual void UpdateHandles(void* a_argument);   // 0F
};

// Adds the handles of a container, and those of all containers inside it, to an array.
void CollectHandlesb32860(ResourceContainerb32a90* a_container, PointerArray<ResourceHandleb32a90>* a_handles);  // callee at 0xb32860
