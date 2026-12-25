// Source exposure: mixed (the pinned image listing; community headers through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; the loop follows the matched 0x419650 (reconstruction/unmapped/support/Obj419650.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedObject3fc660, CountedObject3fc660::DeleteThis, CountedObject3fc660::Release, CountedObject3fc660::refCount, CountedPtr3fc660, CountedPtr3fc660::object, SecondPtr3fc660, SecondPtr3fc660::object, CountedPair3fc660, CountedPair3fc660::first, CountedPair3fc660::unk08, CountedPair3fc660::second, CountedPairArray, element, left: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_441f30.h"

class CountedObject3fc660
{
public:
    virtual ~CountedObject3fc660();
    virtual void DeleteThis();

    void Release()
    {
        // the count is shared between threads
        const long left = _InterlockedDecrement(&refCount);
        if (left == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

struct CountedPtr3fc660
{
    ~CountedPtr3fc660()
    {
        // The last holder deletes the object.
        if (object) {
            object->Release();
        }
    }

    CountedObject3fc660* object;  // 00
};

struct SecondPtr3fc660
{
    ~SecondPtr3fc660()
    {
        if (object) {
            Function441f30(object);
        }
    }

    RefObj441f30* object;  // 00
};

struct CountedPair3fc660
{
    CountedPtr3fc660 first;  // 00
    std::uint64_t unk08;     // 08
    SecondPtr3fc660 second;  // 10
};
static_assert(sizeof(CountedPair3fc660) == 0x18, "element stride");

// An engine array whose elements each hold two counted objects.
class CountedPairArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~CountedPairArray();  // compared: 0x3fc660
};
static_assert(sizeof(CountedPairArray) == 0x18, "array size");
