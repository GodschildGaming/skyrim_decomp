// Source exposure: mixed (the pinned image listing; community declarations and sibling-build symbol names through the included headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceListb7ae20, ReferenceListb7ae80, ReferenceListb7aee0, ReferenceListb7af40, ReferenceListba66a0, ReferenceArray: GUESS(low) STANDIN
// Add, Append, objects, a_object: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator, hkReferencedObject: from the included headers, labelled there
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low); named by offset, purposes unknown
#pragma once

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject_aa26b0.h"

#include <cstdint>

// A Havok array that grows on the shared heap.
class ReferenceArray : public hkArray<hkReferencedObject*>
{
public:
    void Append(hkReferencedObject* a_object)
    {
        if (_size == (_capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(hkReferencedObject*));
        }
        _data[_size++] = a_object;
    }
};

class ReferenceListb7ae20
{
public:
    void Add(hkReferencedObject* a_object);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    ReferenceArray objects;  // 10
};

class ReferenceListb7ae80
{
public:
    void Add(hkReferencedObject* a_object);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    ReferenceArray objects;  // 40
};

class ReferenceListb7aee0
{
public:
    void Add(hkReferencedObject* a_object);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    ReferenceArray objects;  // 20
};

class ReferenceListb7af40
{
public:
    void Add(hkReferencedObject* a_object);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    ReferenceArray objects;  // 30
};

class ReferenceListba66a0
{
public:
    void Add(hkReferencedObject* a_object);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    ReferenceArray objects;  // 68
};
