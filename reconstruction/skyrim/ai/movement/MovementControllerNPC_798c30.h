// Source exposure: mixed (community declarations and the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_rhs, a_object, a_data, a_key: GUESS(low); parameter names
// MovementControllerNPC, unk198, unk1A8, BSTSmartPointer, BSTSmartPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Obj798c30Data, Obj798c30Receiver, MovementKey: STANDIN GUESS(low)
// MovementControllerNPC::Function798c30, FunctionSlot01, FunctionSlot02, FunctionSlot03, FunctionSlot00, ptr, refCount, Release, unk008, unk19C, data, g_movementKey3350a40, g_unk31e0b30: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1162 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:168 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MovementKey;

// A reference-counted block of movement data.
class Obj798c30Data
{
public:
    virtual ~Obj798c30Data();  // 00

    long refCount;  // 08
};

// An owning reference to a reference-counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the object and takes a reference.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // take a reference
        }
    }

    // Drops the reference.
    ~BSTSmartPointer()
    {
        Release(ptr);
    }

    // Clears the pointer and drops its reference.
    void reset()
    {
        T* old = ptr;
        if (old) {
            ptr = nullptr;
            Release(old);
        }
    }

    // Drops one reference and deletes the object when it was the last one.
    static void Release(T* a_object)
    {
        if (a_object) {
            if (_InterlockedExchangeAdd(&a_object->refCount, -1) == 1) {  // drop a reference
                delete a_object;
            }
        }
    }

    // Whether an object is held.
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

// The receiver of the movement data, found through the controller's query.
class Obj798c30Receiver
{
public:
    virtual void FunctionSlot00();                                                   // 00
    virtual void FunctionSlot01();                                                   // 01
    virtual void FunctionSlot02(const BSTSmartPointer<Obj798c30Data>& a_data);       // 02
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class MovementControllerNPC
{
public:
    virtual void FunctionSlot00();                                          // 00
    virtual void FunctionSlot01();                                          // 01
    virtual void FunctionSlot02();                                          // 02
    virtual Obj798c30Receiver* FunctionSlot03(const MovementKey& a_key);    // 03

    void Function798c30();  // compared: 0x798c30

    std::uint8_t                   unk008[0x190];  // 008
    std::uint32_t                  unk198;         // 198
    std::uint8_t                   unk19C[0x0C];   // 19C
    std::uint64_t                  unk1A8;         // 1A8
    BSTSmartPointer<Obj798c30Data> data;           // 1B0
};
static_assert(offsetof(MovementControllerNPC, data) == 0x1B0, "data offset");

extern const MovementKey g_movementKey3350a40;
extern void*             g_unk31e0b30;
