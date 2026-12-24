// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedObject_d5b0b0, CountedObject_d5b260, CountedObject_da0140, CountedObject_da02c0, CountedObject_dd6b00, CountedObject_dd6c80, ObjectFront_d5b0b0, ObjectSecond_d5b0b0, ObjectBase_d5b0b0, PartBase_d5b0b0, PartObject_d5b0b0, Kind, SharedCount_d5b0b0, count, refCount, shared, part: GUESS(low) STANDIN
// Unk20, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low); named by slot or offset, purposes unknown
// unk40, unk70: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include "../../unmapped/support/FreeFunction_cff340.h"

#include <cstdint>

class ObjectFront_d5b0b0
{
public:
    ObjectFront_d5b0b0();
    virtual ~ObjectFront_d5b0b0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class ObjectSecond_d5b0b0
{
public:
    virtual void Unk20();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};

class ObjectBase_d5b0b0 : public ObjectFront_d5b0b0, public ObjectSecond_d5b0b0
{
public:
    ObjectBase_d5b0b0();
    ~ObjectBase_d5b0b0() override;  // callee at 0xD116D0
    void Unk20() override;
};
static_assert(sizeof(ObjectBase_d5b0b0) == 0x68, "ObjectBase_d5b0b0 size");

class PartBase_d5b0b0
{
public:
    PartBase_d5b0b0();
    virtual ~PartBase_d5b0b0();  // callee at 0xD11840

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// The image has one such part for each kind of owner.
template <int Kind>
class PartObject_d5b0b0 : public PartBase_d5b0b0
{
public:
    ~PartObject_d5b0b0() override {}
};

// Points at a block that starts with its own reference count.
class SharedCount_d5b0b0
{
public:
    // Drops one reference and frees the block with the last one.
    ~SharedCount_d5b0b0()
    {
        std::int32_t* const block = count;
        if (block && --*block == 0) {
            g_globalHeapcff340->Free(block);
        }
    }

    std::int32_t* count;  // 00
};

class CountedObject_d5b0b0 : public ObjectBase_d5b0b0
{
public:
    CountedObject_d5b0b0();
    ~CountedObject_d5b0b0() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    std::uint64_t      unk70;   // 70
    PartObject_d5b0b0<0>  part;    // 78
};
static_assert(sizeof(CountedObject_d5b0b0) == 0xB8, "CountedObject_d5b0b0 size");

class CountedObject_d5b260 : public ObjectBase_d5b0b0
{
public:
    CountedObject_d5b260();
    ~CountedObject_d5b260() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    std::uint64_t      unk70;   // 70
    PartObject_d5b0b0<0>  part;    // 78
};
static_assert(sizeof(CountedObject_d5b260) == 0xB8, "CountedObject_d5b260 size");

class CountedObject_da0140 : public ObjectBase_d5b0b0
{
public:
    CountedObject_da0140();
    ~CountedObject_da0140() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    PartObject_d5b0b0<1>  part;    // 70
};
static_assert(sizeof(CountedObject_da0140) == 0xB0, "CountedObject_da0140 size");

class CountedObject_da02c0 : public ObjectBase_d5b0b0
{
public:
    CountedObject_da02c0();
    ~CountedObject_da02c0() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    PartObject_d5b0b0<1>  part;    // 70
};
static_assert(sizeof(CountedObject_da02c0) == 0xB0, "CountedObject_da02c0 size");

class CountedObject_dd6b00 : public ObjectBase_d5b0b0
{
public:
    CountedObject_dd6b00();
    ~CountedObject_dd6b00() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    PartObject_d5b0b0<2>  part;    // 70
};
static_assert(sizeof(CountedObject_dd6b00) == 0xB0, "CountedObject_dd6b00 size");

class CountedObject_dd6c80 : public ObjectBase_d5b0b0
{
public:
    CountedObject_dd6c80();
    ~CountedObject_dd6c80() override {}
    void Unk20() override;

    // Gives the memory back to the global heap.
    static void operator delete(void* a_object) { g_globalHeapcff340->Free(a_object); }

    SharedCount_d5b0b0 shared;  // 68
    PartObject_d5b0b0<2>  part;    // 70
};
static_assert(sizeof(CountedObject_dd6c80) == 0xB0, "CountedObject_dd6c80 size");
