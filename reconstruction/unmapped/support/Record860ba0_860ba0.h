// Source exposure: mixed (community headers; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Record860ba0, Record860ba0::unk00, Record860ba0::unk08, Record860ba0::unk0C, Record860ba0::unk10, Record860ba0::unk20, Record860ba0::unk28, NiRefObject::refCount, NiPointer::ptr, next, old, count, a_rhs: GUESS(low); the path request copy at 0x85ee50 keeps one at offset 0x118
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared across threads
    }

    // Gives up one reference and returns how many are left; the last one deletes the object.
    std::uint32_t DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(&refCount);  // the count is shared across threads
        if (count == 0) {
            DeleteThis();
        }
        return count;
    }

    long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    // Shares the object of the other pointer and gives up the one held before.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            T* const next = a_rhs.ptr;
            if (next) {
                next->IncRefCount();
            }
            ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

struct NiPoint3
{
    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Record860ba0
{
    Record860ba0& operator=(const Record860ba0& a_rhs);  // compared: 0x860ba0

    void*                  unk00;  // 00
    std::uint16_t          unk08;  // 08
    std::uint32_t          unk0C;  // 0C
    NiPoint3               unk10;  // 10
    NiPointer<NiRefObject> unk20;  // 20
    void*                  unk28;  // 28
};
static_assert(offsetof(Record860ba0, unk20) == 0x20, "Record860ba0::unk20 offset");
