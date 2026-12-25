// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HeapCallback_128ad90, CallbackBase128b080, Arguments128ad90, Make, Delete128ae50, unk008, a_arguments, a_object: GUESS(low) STANDIN; what the object does is not known
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04: GUESS(low) STANDIN
// gGlobalAllocFn, bnet::UniquePtr: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <new>

#include "FreeFunction_14261c0.h"
#include "UniquePtr.h"

// What the object is built from; only passed on here.
struct Arguments128ad90;

// The part of the object that keeps the arguments.
class CallbackBase128b080
{
public:
    explicit CallbackBase128b080(Arguments128ad90& a_arguments);  // callee at 0x128b080

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04

    std::uint8_t unk008[0x6d0];  // 008
};

// The complete object, which lives in memory from the library's hook.
class HeapCallback_128ad90 : public CallbackBase128b080
{
public:
    explicit HeapCallback_128ad90(Arguments128ad90& a_arguments) :
        CallbackBase128b080(a_arguments)
    {}

    void Unk_00() override;  // 00
    void Unk_01() override;  // 01
    void Unk_02() override;  // 02
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04

    static bnet::UniquePtr<HeapCallback_128ad90> Make(Arguments128ad90& a_arguments);
};
static_assert(sizeof(HeapCallback_128ad90) == 0x6d8, "HeapCallback_128ad90 size");

// Destroys the object and gives its memory back.
void Delete128ae50(HeapCallback_128ad90* a_object);  // callee at 0x128ae50
