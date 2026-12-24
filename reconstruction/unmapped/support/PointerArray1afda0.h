// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Object1afda0, Object2d0e70, Object5c4570, Object6ba5a0, Object78b6a0, PointerArray1afda0, ObjectPointer, HandleCounted: GUESS(low) STANDIN
// Function00, Release, DecRef, references, counted, object, Object: GUESS(low)
// BSScrapArrayAllocator, BSTArrayBase, data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// unk00, unk08, unk10, unk18: GUESS(low); named by offset, purposes unknown
#pragma once

#include "bscore/BSTArray.h"

#include <intrin.h>

#include <cstddef>
#include <cstdint>

// The reference count of an object that also has a handle: the low ten bits count, the rest belongs to the handle.
class HandleCounted
{
public:
    virtual void Function00();  // 00
    virtual void Release();     // 01

    // Drops one reference; the last one releases the object.
    void DecRef()
    {
        // atomic: references are dropped on several threads
        if (((_InterlockedExchangeAdd(&references, -1) - 1) & 0x3FF) == 0) {
            Release();
        }
    }

    long references;  // 08
};

// The five functions share their code and differ only in the kind of object, which is not known.
struct Object1afda0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HandleCounted counted;      // 20
};

struct Object2d0e70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HandleCounted counted;      // 20
};

struct Object5c4570
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HandleCounted counted;      // 20
};

struct Object6ba5a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HandleCounted counted;      // 20
};

struct Object78b6a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    HandleCounted counted;      // 20
};

// A counted reference to an object.
template <class Object>
class ObjectPointer
{
public:
    ~ObjectPointer()
    {
        if (object) {
            object->counted.DecRef();
        }
    }

    Object* object;  // 00
};

// A scratch array of counted references.
template <class Object>
class PointerArray1afda0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~PointerArray1afda0();
};
