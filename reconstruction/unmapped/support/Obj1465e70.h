// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1465eb0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1465eb0 (reconstruction/unmapped/support/FreeFunction_1465eb0.cpp).
// Obj1465e70, Slot00 to Slot05, unk08, flag10, unk11, proxy, unk80, flag88: GUESS(low) STANDIN
// AsyncOperationProxy: GUESS(low); declared in the included header
// Proxy1465e70, control, HasOperation_12ed8d0: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "AsyncOperationProxy_12ed7e0.h"

// guess: a bnet::AsyncOperationProxy; 0x1422070 passes one object to this callee and to a function of that class.
class Proxy1465e70 : public AsyncOperationProxy
{
public:
    // guess: tells whether the proxy still refers to an operation.
    bool HasOperation_12ed8d0();  // callee at 0x12ed8d0, declared only

    void* control;  // 18
};
static_assert(sizeof(Proxy1465e70) == 0x20, "Proxy1465e70 size");

// Partial view of the class whose table holds the function.
class Obj1465e70
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool Slot05();  // compared: 0x1465e70

    std::uint64_t unk08;       // 08
    std::atomic<bool> flag10;  // 10
    std::uint8_t unk11[0x4F];  // 11
    Proxy1465e70 proxy;        // 60
    std::uint64_t unk80;       // 80
    bool flag88;               // 88
};
static_assert(offsetof(Obj1465e70, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(Obj1465e70, proxy) == 0x60, "proxy offset");
static_assert(offsetof(Obj1465e70, flag88) == 0x88, "flag88 offset");
