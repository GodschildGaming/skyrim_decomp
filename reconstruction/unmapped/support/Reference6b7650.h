// Source exposure: mixed (the pinned image listing; the pointer of the included bscore/BSTSmartPointer.h, which draws on community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Reference6b7650, ObjectPointer6b7650: GUESS(low) STANDIN; counted pointers with the constructors that the ones on main lack, not types of the engine
// Retain, ObjectPointer6b7650::ptr, T, a_object, a_other, object, held: GUESS(low)
// BSTSmartPointer, BSTSmartPointer::ptr, BSIntrusiveRefCounted, refCount, DecRef: from bscore/BSTSmartPointer.h, labelled there
// IncRefCount, DecRefCount: from gamebryo/nimain/NiPointer.h, labelled there (included by the units whose objects have them)
#pragma once

#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"

// A smart pointer that can be made from an object and copied; the included one only gives its reference back.
template <class T>
class Reference6b7650 : public BSTSmartPointer<T>
{
public:
    // Refers to nothing.
    Reference6b7650() { this->ptr = nullptr; }

    // Refers to a_object and adds a reference to it, if there is one.
    explicit Reference6b7650(T* a_object)
    {
        this->ptr = a_object;
        if (a_object) {
            // Interlocked, as the step that gives a reference back is.
            _InterlockedIncrement(&a_object->refCount);
        }
    }

    // Refers to the object of a_other and adds a reference to it, if there is one.
    Reference6b7650(const Reference6b7650& a_other) : BSTSmartPointer<T>(a_other)
    {
        if (a_other.ptr) {
            // Interlocked, as the step that gives a reference back is.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    // Refers to the object of a_other instead: adds a reference to it, if there is one, and gives the earlier one back.
    Reference6b7650& operator=(const Reference6b7650& a_other)
    {
        T* const object = a_other.ptr;
        T* const held = this->ptr;
        if (object != held) {
            if (object) {
                // Interlocked, as the step that gives a reference back is.
                _InterlockedIncrement(&object->refCount);
            }
            this->ptr = object;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    // True when both refer to the same object.
    bool operator==(const Reference6b7650& a_other) const { return this->ptr == a_other.ptr; }
};

// The engine's pointer to scene objects, which leaves the counting to the object. NiPointer in
// skyrim/ai/combat/CombatGroup_81f390.h has the same copy constructor but cannot be made from an object.
template <class T>
class ObjectPointer6b7650
{
public:
    // Refers to a_object and adds a reference to it, if there is one.
    ObjectPointer6b7650(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    // Refers to the object of a_other and adds a reference to it, if there is one.
    ObjectPointer6b7650(const ObjectPointer6b7650& a_other) : ptr(a_other.ptr)
    {
        // NOTE: original stores the pointer again after counting.
        ptr = Retain(a_other.ptr);
    }

    // Gives the reference back.
    ~ObjectPointer6b7650()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Stands for the plain pointer.
    operator T*() const { return ptr; }

    // True when both refer to the same object.
    bool operator==(const ObjectPointer6b7650& a_other) const { return ptr == a_other.ptr; }

private:
    // Adds a reference to the object, if there is one, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};
