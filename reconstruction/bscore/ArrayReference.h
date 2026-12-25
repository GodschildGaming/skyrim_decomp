// Source exposure: mixed (community headers; sibling source through NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Object: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its layout is not needed here
// BSScript::Object::IncRef, BSScript::Object::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayReference, ArrayObject, ArrayNiReference, ArrayScriptReference: GUESS(low) STANDIN
// ArrayObject::AddRef, ArrayObject::Release, refCount, unk0C, object, added, old, T, a_other: GUESS(low)
// Adapted bodies: none
#pragma once

#include "../gamebryo/nimain/NiPointer.h"

#include <cstdint>
#include <intrin.h>

// The counted pointers that the elements of bscore/BSTArray_*.cpp hold. The engine's own class of each pointer is not known. The
// three pointer classes differ in how the object is counted and in the order of the steps, because the compared functions do.

// An object with a virtual destructor in front of its count. Its own type is not known.
class ArrayObject
{
public:
    virtual ~ArrayObject();  // 00, declared only

    // Reference counts are updated atomically across engine threads.
    void AddRef() { _InterlockedIncrement(&refCount); }

    void Release()
    {
        // Reference counts are updated atomically across engine threads; the last holder deletes the object.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayObject) == 0x10, "ArrayObject size");

// Holds one reference to an ArrayObject. BSTSmartPointer in bscore/BSTSmartPointer.h has the destructor only.
template <class T>
class ArrayReference
{
public:
    ArrayReference() : object(nullptr) {}

    ArrayReference(const ArrayReference& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
    }

    ~ArrayReference()
    {
        T* old = object;
        if (old) {
            old->Release();
        }
    }

    ArrayReference& operator=(const ArrayReference& a_other)
    {
        T* added = a_other.object;
        T* old = object;
        if (added != old) {
            if (added) {
                added->AddRef();
            }
            object = added;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }

    T* object;  // 00
};
static_assert(sizeof(ArrayReference<ArrayObject>) == 0x8, "ArrayReference size");

// Holds one reference to an NiRefObject. The NiPointer of the included header stores a copied pointer once; the functions that use
// this class store it a second time after counting.
template <class T>
class ArrayNiReference
{
public:
    ArrayNiReference() : object(nullptr) {}

    ArrayNiReference(const ArrayNiReference& a_other) : object(a_other.object)
    {
        T* added = a_other.object;
        if (added) {
            added->IncRefCount();
        }
        object = added;
    }

    ~ArrayNiReference()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    ArrayNiReference& operator=(const ArrayNiReference& a_other)
    {
        T* old = object;
        T* added = a_other.object;
        if (old != added) {
            if (added) {
                added->IncRefCount();
            }
            object = added;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* object;  // 00
};
static_assert(sizeof(ArrayNiReference<NiRefObject>) == 0x8, "ArrayNiReference size");

namespace BSScript
{
    // An object of the script machine; it counts its references out of line.
    class Object
    {
    public:
        void IncRef();  // callee at 0x148eeb0, declared only
        void DecRef();  // declared only
    };
}

// Holds one reference to a script object.
class ArrayScriptReference
{
public:
    ArrayScriptReference(const ArrayScriptReference& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            a_other.object->IncRef();
        }
    }

    ~ArrayScriptReference()
    {
        if (object) {
            object->DecRef();
        }
    }

    BSScript::Object* object;  // 00
};
static_assert(sizeof(ArrayScriptReference) == 0x8, "ArrayScriptReference size");
