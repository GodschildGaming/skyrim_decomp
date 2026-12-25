// Source exposure: mixed (executable RTTI; community headers; the pinned image listing).
// Code origin: from the pinned image listing; the reference-count and smart-pointer helpers follow the merged unmapped/wrappers/BSTSmartPointerCreate.h (0xa50e60); the two classes sit in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSIntrusiveRefCounted::DecRef and the BSTSmartPointer helpers, after the merged unmapped/wrappers/BSTSmartPointerCreate.h
// SkyrimScript::DelayFunctorFactory, SkyrimScript::ConcreteDelayFunctorFactory, SkyrimScript::SetScaleFunctor: STANDIN EXE_RTTI; class names and bases as the image gives them
// SkyrimScript::DelayFunctor, BSIntrusiveRefCounted: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image agrees on the names and the bases
// operator(), IsLatent, WantsRequeue, SaveImpl, GetType, LoadImpl, FunctorType, stackID, a_storage, a_arg2, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::Variable, BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in the virtual functions
// _refCount, IncRef, DecRef, BSTSmartPointer::BSTSmartPointer, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSTSmartPointer.h has no constructor from a pointer and no assignment
// MemoryManager: from bscore/MemoryManager.h, labelled there
// CountedObject_a51c50: STANDIN GUESS(low); the object that a functor keeps alive
// Create, SetScaleFunctor::SetScaleFunctor, BSTSmartPointer::operator=, BSTSmartPointer::~BSTSmartPointer, kType, ptr, held, unk10, scale, object, a_out, a_object, T, U: GUESS(low); scale is guessed from the class name and its starting value
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class BSStorage;

namespace BSScript
{
    class Variable;
}

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Atomic: the count is shared between engine threads.
    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    }

    // Atomic, as above; returns the count that is left.
    std::uint32_t DecRef()
    {
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));  // volatile: as above
    }

    // Shared engine objects live on the process heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_object, std::size_t a_size);

    std::uint32_t _refCount{ 0 };  // 00; the two functions above change it atomically
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : ptr(nullptr) {}

    // Takes a reference of its own.
    explicit BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    // The last holder deletes the object.
    ~BSTSmartPointer()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    // Shares the object of another pointer and gives back the one held before.
    template <class U>
    BSTSmartPointer& operator=(const BSTSmartPointer<U>& a_rhs)
    {
        T* const held = ptr;
        if (a_rhs.ptr != held) {
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRef();
            }
            ptr = a_rhs.ptr;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// A shared object with a virtual destructor in front of its count.
class CountedObject_a51c50 : public BSIntrusiveRefCounted
{
public:
    virtual ~CountedObject_a51c50();  // 00
};

namespace SkyrimScript
{
    // Script work that is put off to a later point.
    class DelayFunctor : public BSIntrusiveRefCounted
    {
    public:
        enum class FunctorType
        {
        };

        // Starts without a script stack.
        DelayFunctor() : stackID(0) {}

        virtual ~DelayFunctor();                                                                // 00
        virtual BSScript::Variable operator()() = 0;                                            // 01
        virtual bool IsLatent() const = 0;                                                      // 02
        virtual bool WantsRequeue() const;                                                      // 03
        virtual bool SaveImpl(BSStorage& a_storage) const;                                      // 04
        virtual FunctorType GetType() const = 0;                                                // 05
        virtual bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2, bool& a_arg3);  // 06

        std::uint32_t stackID;  // 0C
    };
    static_assert(sizeof(DelayFunctor) == 0x10, "DelayFunctor size");

    // Sets the scale of an object later.
    class SetScaleFunctor : public DelayFunctor
    {
    public:
        // Starts without an object, at normal size.
        SetScaleFunctor() : unk10(0), scale(1.0f) {}

        ~SetScaleFunctor() override;
        BSScript::Variable operator()() override;
        bool IsLatent() const override;
        bool SaveImpl(BSStorage& a_storage) const override;
        FunctorType GetType() const override;
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2, bool& a_arg3) override;

        std::uint32_t                         unk10;   // 10
        float                                 scale;   // 14
        BSTSmartPointer<CountedObject_a51c50> object;  // 18
    };
    static_assert(sizeof(SetScaleFunctor) == 0x20, "SetScaleFunctor size");

    // Makes functors of one type.
    class DelayFunctorFactory
    {
    public:
        virtual ~DelayFunctorFactory();                                       // 00
        virtual void Create(BSTSmartPointer<DelayFunctor>& a_out) const = 0;  // 01
        virtual std::uint32_t GetType() const = 0;                            // 02
    };

    // The factory of one functor class.
    template <class T, int kType>
    class ConcreteDelayFunctorFactory : public DelayFunctorFactory
    {
    public:
        ~ConcreteDelayFunctorFactory() override;                     // 00
        void Create(BSTSmartPointer<DelayFunctor>& a_out) const override;  // 01
        std::uint32_t GetType() const override;                      // 02
    };
}
