// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AsyncOperationProxy12ed4b0, AsyncOperation12ed4b0: GUESS(low) STANDIN; views of the accepted AsyncOperationProxy and its base with the members used here
// OperationHandle12ed4b0, SharedLock12ed4b0, AsyncOperationBase12ed4b0: GUESS(low) STANDIN; the classes are unknown
// Unk00, Unk01, GetId, id, handle, lock, operation, count, unk00, unk10, a_id, a_operation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OperationHandle12ed4b0;

// The counted lock that an operation shares with the handle pointing at it.
struct SharedLock12ed4b0
{
    std::uint8_t unk00[8];  // 00
    long         count;     // 08
};

// The class both the operation and its proxy start with.
class AsyncOperationBase12ed4b0
{
public:
    explicit AsyncOperationBase12ed4b0(std::uint64_t a_id);  // callee at 0x13744d0

    virtual void          Unk00();                   // 00
    virtual void          Unk01();                   // 01; the accepted AsyncOperationProxy_12ed7e0.h declares a result, which is not seen here
    virtual std::uint64_t GetId();                   // 02
    virtual ~AsyncOperationBase12ed4b0() = default;  // 03

    std::uint64_t id;  // 08
};
static_assert(sizeof(AsyncOperationBase12ed4b0) == 0x10, "AsyncOperationBase12ed4b0 size");

class AsyncOperation12ed4b0 : public AsyncOperationBase12ed4b0
{
public:
    OperationHandle12ed4b0* handle;  // 10
    SharedLock12ed4b0*      lock;    // 18
};

// Points at an operation, which points back at the handle.
struct OperationHandle12ed4b0
{
    explicit OperationHandle12ed4b0(AsyncOperation12ed4b0* a_operation);
    ~OperationHandle12ed4b0();  // callee at 0x1290b50

    AsyncOperation12ed4b0* operation;  // 00
    SharedLock12ed4b0*     lock;       // 08
    void*                  unk10;      // 10
};
static_assert(sizeof(OperationHandle12ed4b0) == 0x18, "OperationHandle12ed4b0 size");

class AsyncOperationProxy12ed4b0 : public AsyncOperationBase12ed4b0
{
public:
    explicit AsyncOperationProxy12ed4b0(AsyncOperation12ed4b0* a_operation);

    OperationHandle12ed4b0 handle;  // 10
};
static_assert(sizeof(AsyncOperationProxy12ed4b0) == 0x28, "size from the deleting destructor at 0x1290ca0");
