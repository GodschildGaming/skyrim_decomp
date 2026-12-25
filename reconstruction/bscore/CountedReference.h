// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image; locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; names of NiRefObject there, used here for an object of unknown type
// BSScript::Stack, BSScript::Object: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; it names the destructors and the two count functions, the layout of the stack is reduced to what is seen here
// BSScript::Object::IncRef, ::DecRef, ::type, ::currentState, ::lockStructure, ::handle, ::refCountAndHandleLock, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptObjectReference, unk00, unk08, unk2C, CountedReference, AttachedReference, Attach, SharedReference630200, SharedObject630200, ReleaseSharedObject630200, VirtualCountedObject, DeleteThisObject, uiRefCount, pObject: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404da9a0.cpp:77 resembles BSScript::Object::operator delete (operatordelete in the origin check) (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Counted pointers that the hash tables of ScatterTableTraits_*.cpp store, and stand-ins for the objects they point to.
// The compared functions only copy and assign these pointers. The pointers of the engine also have a destructor; no compared
// function runs it, so it is not declared.

// One owner of an object that carries its own count. The last owner deletes the object.
template <class T>
class CountedReference
{
public:
    // Takes one more reference to the other pointer's object.
    CountedReference(const CountedReference& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // the count is shared between threads
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    // Takes the new reference before it gives the old one back.
    CountedReference& operator=(const CountedReference& arOther)
    {
        T* const pNew = arOther.pObject;
        T* const pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // the count is shared between threads
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            // the count is shared between threads; the last owner deletes the object
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    // Two references are equal when they share one object.
    bool operator==(const CountedReference& arOther) const
    {
        return pObject == arOther.pObject;
    }

    T* pObject;  // 00
};

// One owner of an object with IncRefCount and DecRefCount. It has the members of NiPointer, but the NiPointer in
// unmapped/support/NiPointer.h stores a copied pointer once, and the code compared here stores it twice: the copy
// constructor sets the pointer and then attaches it, which sets it again.
template <class T>
class AttachedReference
{
public:
    // Takes one more reference to the other pointer's object.
    AttachedReference(const AttachedReference& arOther) : pObject(arOther.pObject)
    {
        Attach(arOther.pObject);
    }

    // Takes the new reference before it gives the old one back.
    AttachedReference& operator=(const AttachedReference& arOther)
    {
        T* const pOld = pObject;
        T* const pNew = arOther.pObject;
        if (pOld != pNew) {
            Attach(pNew);
            if (pOld) {
                pOld->DecRefCount();
            }
        }
        return *this;
    }

    // Two references are equal when they share one object.
    bool operator==(const AttachedReference& arOther) const
    {
        return pObject == arOther.pObject;
    }

    // Takes one more reference to the object and stores the pointer.
    void Attach(T* apObject)
    {
        if (apObject) {
            apObject->IncRefCount();
        }
        pObject = apObject;
    }

    T* pObject;  // 00
};

// An object with a virtual destructor in front of its count. Its own type is not known.
class VirtualCountedObject
{
public:
    virtual ~VirtualCountedObject();  // 00

    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 08
};
static_assert(sizeof(VirtualCountedObject) == 0x10, "VirtualCountedObject size");

// An object that deletes itself through its second virtual function. Its own type is not known; the layout is that of
// NiRefObject. For use with AttachedReference.
class DeleteThisObject
{
public:
    virtual ~DeleteThisObject();  // 00
    virtual void DeleteThis();    // 01

    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&uiRefCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        if (_InterlockedDecrement(&uiRefCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 08
};
static_assert(sizeof(DeleteThisObject) == 0x10, "DeleteThisObject size");

// An object that starts with its count; what follows is not seen here.
struct SharedObject630200
{
    // volatile: changed only through the interlocked intrinsics
    volatile long uiRefCount;  // 00
};

// Gives one reference back. It is called with a null pointer too.
void ReleaseSharedObject630200(SharedObject630200* apObject);  // callee at 0x630200, declared only

// One owner of such an object.
class SharedReference630200
{
public:
    // Takes one more reference to the other pointer's object.
    SharedReference630200(const SharedReference630200& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // the count is shared between threads
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    // Takes the new reference before it gives the old one back.
    SharedReference630200& operator=(const SharedReference630200& arOther)
    {
        SharedObject630200* const pNew = arOther.pObject;
        SharedObject630200* const pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // the count is shared between threads
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            ReleaseSharedObject630200(pOld);
        }
        return *this;
    }

    SharedObject630200* pObject;  // 00
};

using VMHandle = std::uint64_t;

namespace BSScript
{
    // The call stack of a script thread. Only its count, its size and its destructor are seen here.
    class Stack
    {
    public:
        ~Stack();  // callee at 0x149e350, declared only

        // volatile: changed only through the interlocked intrinsics
        volatile long uiRefCount;  // 00
        std::uint64_t unk08[19];   // 08
    };
    static_assert(sizeof(Stack) == 0xA0, "the size the release gives");

    // A script object. The layout is that of the accepted unit bsscript/Object_11754d0.cpp, which has the bodies of the count
    // functions.
    class Object
    {
    public:
        ~Object();  // callee at 0x148e1a0, declared only

        void IncRef();           // callee at 0x148eeb0, declared only
        std::uint32_t DecRef();  // callee at 0x148ef60, declared only

        // Objects come from the process allocator.
        static void operator delete(void* apMemory)
        {
            MemoryManager::Instance().Deallocate(apMemory, false);
        }

        std::uint64_t unk00;        // 00
        void* type;                 // 08
        void* currentState;         // 10
        void* lockStructure;        // 18
        // volatile: read and written under the lock bit that other threads take on refCountAndHandleLock
        volatile VMHandle handle;   // 20
        // volatile: reference count and lock bit, changed by other threads
        volatile std::int32_t refCountAndHandleLock;  // 28
        std::uint32_t unk2C;                          // 2C
    };
    static_assert(sizeof(Object) == 0x30, "BSScript::Object size");
}

// One owner of a script object. The last owner deletes it.
class ScriptObjectReference
{
public:
    // Takes one more reference to the other pointer's object.
    ScriptObjectReference(const ScriptObjectReference& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            arOther.pObject->IncRef();
        }
    }

    // Takes the new reference before it gives the old one back.
    ScriptObjectReference& operator=(const ScriptObjectReference& arOther)
    {
        BSScript::Object* const pNew = arOther.pObject;
        BSScript::Object* const pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                pNew->IncRef();
            }
            pObject = pNew;
            if (pOld && pOld->DecRef() == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    BSScript::Object* pObject;  // 00
};
