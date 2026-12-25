// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ServiceError, kMissingArgument, kNotReady, kNoSession, ServiceSession, ServiceHolder, Release, ServiceResult, ServiceOperation, Destroy12ede90, ServiceQueue, Post13485b0, ServiceState, queue, ResponseFactory, Create, GetServiceState12fc5f0, IsServiceReady12fce70, FindSession13050d0, Unk00, Unk08, Unk10, unk08, unk10, unk18, unk20, MakeOperation, data, release, sessionId, Fail: GUESS(low) STANDIN; original names are unknown
// Response12da290, Response12da3f0, Response12da4a0, Response12da550, Response12da600, Response12da810, Response12da970, Response12daa20, Response12dac30, Response12dace0, Response12dae40, Response12daef0, Response12db310, Response12db3c0, Response12db520, Response12f11d0, Response12f1770, Response13108f0, Response131f370, Response131f4d0, Response131f580, Response131f6e0, Response131f840, Response13d84a0, Response13d8550: GUESS(low) STANDIN; each is named after the function that reports its failure
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "Allocator3356368.h"

// Why a request was refused before it was queued.
enum class ServiceError : std::uint64_t
{
    kMissingArgument = 0x1000000000001,
    kNotReady = 0x1000000000006,
    kNoSession = 0x3000000000000
};

// The session a request belongs to; only pointers to it are used here.
class ServiceSession;

// Owns an object together with the function that destroys it.
template <class T>
class ServiceHolder
{
public:
    using Release = void (*)(void*);

    ServiceHolder(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {
    }

    ServiceHolder(ServiceHolder&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over a holder of a derived type.
    template <class U>
    ServiceHolder(ServiceHolder<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ServiceHolder()
    {
        if (release)
        {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller gets back: a handle to the pending or failed request.
class ServiceResult
{
public:
    virtual ~ServiceResult();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// Common base of the queued operations.
class ServiceOperation
{
public:
    virtual ~ServiceOperation();  // 00

    static void Destroy12ede90(void* a_operation);  // 0x12ede90
};

// Runs the operations.
class ServiceQueue
{
public:
    ServiceResult Post13485b0(ServiceHolder<ServiceOperation>&& a_operation);  // 0x13485b0
};

// The library's global state.
struct ServiceState
{
    std::uint8_t  unk0000[0x1A70];  // 0000
    ServiceQueue* queue;            // 1A70
};

ServiceState*                   GetServiceState12fc5f0();                       // 0x12fc5f0
bool                            IsServiceReady12fce70();                        // 0x12fce70
std::shared_ptr<ServiceSession> FindSession13050d0(std::uint64_t a_sessionId);  // 0x13050d0

// The caller's callback object; it makes the response the operation will fill in.
template <class Response>
class ResponseFactory
{
public:
    virtual void                    Unk00();   // 00
    virtual void                    Unk08();   // 08
    virtual void                    Unk10();   // 10
    virtual ServiceHolder<Response> Create();  // 18
};

// A response whose failure is reported by 0x12da290.
struct Response12da290
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da290>&& a_response);  // 0x12da290

    std::uint8_t  unk000[0x4B8];  // 000
    std::uint64_t sessionId;      // 4B8
};

// A response whose failure is reported by 0x12da3f0.
struct Response12da3f0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da3f0>&& a_response);  // 0x12da3f0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12da4a0.
struct Response12da4a0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da4a0>&& a_response);  // 0x12da4a0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12da550.
struct Response12da550
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da550>&& a_response);  // 0x12da550

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12da600.
struct Response12da600
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da600>&& a_response);  // 0x12da600

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12da810.
struct Response12da810
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da810>&& a_response);  // 0x12da810

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12da970.
struct Response12da970
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12da970>&& a_response);  // 0x12da970

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12daa20.
struct Response12daa20
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12daa20>&& a_response);  // 0x12daa20

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12dac30.
struct Response12dac30
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12dac30>&& a_response);  // 0x12dac30

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12dace0.
struct Response12dace0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12dace0>&& a_response);  // 0x12dace0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12dae40.
struct Response12dae40
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12dae40>&& a_response);  // 0x12dae40

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12daef0.
struct Response12daef0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12daef0>&& a_response);  // 0x12daef0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12db310.
struct Response12db310
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12db310>&& a_response);  // 0x12db310

    std::uint8_t  unk000[0x4F8];  // 000
    std::uint64_t sessionId;      // 4F8
};

// A response whose failure is reported by 0x12db3c0.
struct Response12db3c0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12db3c0>&& a_response);  // 0x12db3c0

    std::uint8_t  unk000[0xDF0];  // 000
    std::uint64_t sessionId;      // DF0
};

// A response whose failure is reported by 0x12db520.
struct Response12db520
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12db520>&& a_response);  // 0x12db520

    std::uint8_t  unk000[0x4B8];  // 000
    std::uint64_t sessionId;      // 4B8
};

// A response whose failure is reported by 0x12f11d0.
struct Response12f11d0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12f11d0>&& a_response);  // 0x12f11d0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x12f1770.
struct Response12f1770
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response12f1770>&& a_response);  // 0x12f1770

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x13108f0.
struct Response13108f0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response13108f0>&& a_response);  // 0x13108f0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x131f370.
struct Response131f370
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f370>&& a_response);  // 0x131f370

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x131f4d0.
struct Response131f4d0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f4d0>&& a_response);  // 0x131f4d0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x131f580.
struct Response131f580
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f580>&& a_response);  // 0x131f580

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x131f6e0.
struct Response131f6e0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f6e0>&& a_response);  // 0x131f6e0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x131f840.
struct Response131f840
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f840>&& a_response);  // 0x131f840

    std::uint8_t  unk000[0x4B8];  // 000
    std::uint64_t sessionId;      // 4B8
};

// A response whose failure is reported by 0x13d84a0.
struct Response13d84a0
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response13d84a0>&& a_response);  // 0x13d84a0

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// A response whose failure is reported by 0x13d8550.
struct Response13d8550
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response13d8550>&& a_response);  // 0x13d8550

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};

// Builds an operation in memory from the host's allocator.
template <class Operation, class... Args>
ServiceHolder<Operation> MakeOperation(Args&&... a_args)
{
    void* memory = g_allocator3356368.acquire(sizeof(Operation));
    return ServiceHolder<Operation>(new (memory) Operation(std::forward<Args>(a_args)...), &Operation::Destroy);
}
