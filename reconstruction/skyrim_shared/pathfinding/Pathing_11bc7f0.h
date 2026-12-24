// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer copy, release and counting, which follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, get, a_rhs, BSTSmartPointerIntrusiveRefCount, Acquire, BSTSmartPointerIntrusiveRefCount::Release, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// atomic_ref: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the operators are written out here
// IncRef, DecRef, _refCount, myRefCount: GUESS(low); the names are those of BSIntrusiveRefCounted in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), but whether this object is one is not established
// RefCounted11bc7f0, Function11bc7f0, Function11bc8b0, _target, a_target, a_shared, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8: GUESS(low)
#pragma once

#include <intrin.h>

// Partial view: counts up and down atomically on a number that lives elsewhere.
template <class T>
class atomic_ref
{
public:
    explicit atomic_ref(T& a_target) : _target(&a_target) {}

    // atomic: the count is shared between threads
    T operator++() const { return _InterlockedIncrement(_target); }

    // atomic: the count is shared between threads
    T operator--() const { return _InterlockedDecrement(_target); }

private:
    T* _target;  // 00
};

// The counted object behind the first argument; its real type is not established.
class RefCounted11bc7f0
{
public:
    virtual ~RefCounted11bc7f0();

    // Counts one more holder and returns the new count.
    long IncRef() const
    {
        atomic_ref<long> myRefCount{ _refCount };
        return ++myRefCount;
    }

    // Counts one holder less and returns what is left.
    long DecRef() const
    {
        atomic_ref<long> myRefCount{ _refCount };
        return --myRefCount;
    }

    mutable long _refCount;  // 08
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Counts one more holder of the object.
    static void Acquire(T* a_ptr) { a_ptr->IncRef(); }

    // Counts one holder less; the last release frees the object.
    static void Release(T* a_ptr)
    {
        if (a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }
};

template <class T>
class BSTSmartPointer
{
public:
    // Shares the object and counts one more holder.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            BSTSmartPointerIntrusiveRefCount<T>::Acquire(_ptr);
        }
    }

    // Gives its reference back.
    ~BSTSmartPointer()
    {
        if (_ptr) {
            BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr);
        }
    }

    // Gives the plain pointer.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

class Pathing
{
public:
    bool Function11bc8b0(RefCounted11bc7f0* a_shared, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5, void* a_arg6,
        void* a_arg7, void* a_arg8);
    bool Function11bc7f0(const BSTSmartPointer<RefCounted11bc7f0>& a_shared, void* a_arg2, void* a_arg3, void* a_arg4,
        void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8);  // compared: 0x11bc7f0
};
