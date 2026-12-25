// Source exposure: mixed (the pinned image listing; through skyrim/controls/MessageHandler_fdca20.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling game-code names and fo4-private sibling code; through gamebryo/nimain/NiPointer.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the array comes from skyrim/controls/MessageHandler_fdca20.h, the statements follow its twin 0xfdca20 (skyrim/controls/MessageHandler_fdca20.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xfdca20 (reconstruction/skyrim/controls/MessageHandler_fdca20.cpp).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); from skyrim/controls/MessageHandler_fdca20.h
// Owner98b320, AddObject, ObjectRef98b320, ObjectList98b320, Append, index, object, objects, unk00, a_object, a_rhs: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/controls/MessageHandler_fdca20.h"

// A pointer that holds a reference on its object.
class ObjectRef98b320
{
public:
    ObjectRef98b320(const ObjectRef98b320& a_rhs) :
        object(a_rhs.object)
    {
        NiRefObject* shared = a_rhs.object;
        if (shared) {
            shared->IncRefCount();
        }
        object = shared;
    }

    bool operator==(const ObjectRef98b320& a_rhs) const { return object == a_rhs.object; }

    NiRefObject* object;  // 00
};

// The engine's array of such pointers; Append takes the item by reference, unlike the merged Add.
class ObjectList98b320 : public BSTArray<ObjectRef98b320, BSTArrayHeapAllocator>
{
public:
    void Append(const ObjectRef98b320& a_object)
    {
        const std::uint32_t index = static_cast<BSTArrayBase*>(this)->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(ObjectRef98b320));
        if (index != kNotFound) {
            new (static_cast<ObjectRef98b320*>(QBuffer()) + index) ObjectRef98b320(a_object);
        }
    }
};

// A partial view of the owner of a list of shared objects.
class Owner98b320
{
public:
    // Adds the object unless it is in the list.
    void AddObject(const ObjectRef98b320& a_object);  // compared: 0x98b320

    std::uint8_t     unk00[0xB0];  // 00
    ObjectList98b320 objects;      // B0
};
static_assert(offsetof(Owner98b320, objects) == 0xB0, "Owner98b320::objects offset");
