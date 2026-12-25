// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionCall12de2b0, Submit, createResponse, result, Argument134a090, Argument134c460, Argument134dc00, Argument134f820, Argument135c2e0, Argument135d370, Argument135e3f0, Argument135f330, Argument1361ca0, Argument13671e0, Argument13684e0, Argument1368f70, Argument1371210, Operation12d6e00, Operation12d6e80, Operation12d6f00, Operation12d6f40, Operation12d7300, Operation12d7340, Operation12d7380, Operation12d73c0, Operation12d7480, Operation12d7780, Operation12d77c0, Operation12d7800, Operation12d7c00: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "FreeFunction_1305bc0.h"
#include "ServiceQueue_13485b0.h"

// What each operation is asked to do; passed on unread.
struct Argument134a090;
struct Argument134c460;
struct Argument134dc00;
struct Argument134f820;
struct Argument135c2e0;
struct Argument135d370;
struct Argument135e3f0;
struct Argument135f330;
struct Argument1361ca0;
struct Argument13671e0;
struct Argument13684e0;
struct Argument1368f70;
struct Argument1371210;

class Operation12d6e00 : public ServiceOperation
{
public:
    Operation12d6e00(std::shared_ptr<ServiceSession> a_session, const Argument134a090& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x134a090

    static void Destroy(void* a_operation);  // 0x12d6e00

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d6e80 : public ServiceOperation
{
public:
    Operation12d6e80(std::shared_ptr<ServiceSession> a_session, const Argument134c460& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x134c460

    static void Destroy(void* a_operation);  // 0x12d6e80

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d6f00 : public ServiceOperation
{
public:
    Operation12d6f00(std::shared_ptr<ServiceSession> a_session, const Argument134dc00& a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x134dc00

    static void Destroy(void* a_operation);  // 0x12d6f00

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d6f40 : public ServiceOperation
{
public:
    Operation12d6f40(std::shared_ptr<ServiceSession> a_session, const Argument134f820& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x134f820

    static void Destroy(void* a_operation);  // 0x12d6f40

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7300 : public ServiceOperation
{
public:
    Operation12d7300(std::shared_ptr<ServiceSession> a_session, const Argument135c2e0& a_argument, ServiceHolder<Response12dae40>&& a_response);  // 0x135c2e0

    static void Destroy(void* a_operation);  // 0x12d7300

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7340 : public ServiceOperation
{
public:
    Operation12d7340(std::shared_ptr<ServiceSession> a_session, const Argument135d370& a_argument, ServiceHolder<Response12dac30>&& a_response);  // 0x135d370

    static void Destroy(void* a_operation);  // 0x12d7340

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7380 : public ServiceOperation
{
public:
    Operation12d7380(std::shared_ptr<ServiceSession> a_session, const Argument135e3f0& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x135e3f0

    static void Destroy(void* a_operation);  // 0x12d7380

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d73c0 : public ServiceOperation
{
public:
    Operation12d73c0(std::shared_ptr<ServiceSession> a_session, const Argument135f330& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x135f330

    static void Destroy(void* a_operation);  // 0x12d73c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7480 : public ServiceOperation
{
public:
    Operation12d7480(std::shared_ptr<ServiceSession> a_session, const Argument1361ca0& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x1361ca0

    static void Destroy(void* a_operation);  // 0x12d7480

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7780 : public ServiceOperation
{
public:
    Operation12d7780(std::shared_ptr<ServiceSession> a_session, const Argument13671e0& a_argument, ServiceHolder<Response12daa20>&& a_response);  // 0x13671e0

    static void Destroy(void* a_operation);  // 0x12d7780

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d77c0 : public ServiceOperation
{
public:
    Operation12d77c0(std::shared_ptr<ServiceSession> a_session, const Argument13684e0& a_argument, ServiceHolder<Response12dac30>&& a_response);  // 0x13684e0

    static void Destroy(void* a_operation);  // 0x12d77c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7800 : public ServiceOperation
{
public:
    Operation12d7800(std::shared_ptr<ServiceSession> a_session, const Argument1368f70& a_argument, ServiceHolder<Response12dace0>&& a_response);  // 0x1368f70

    static void Destroy(void* a_operation);  // 0x12d7800

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7c00 : public ServiceOperation
{
public:
    Operation12d7c00(std::shared_ptr<ServiceSession> a_session, const Argument1371210& a_argument, ServiceHolder<Response12db520>&& a_response);  // 0x1371210

    static void Destroy(void* a_operation);  // 0x12d7c00

    std::uint8_t unk00008[0x23038];  // 00008
};

// Service calls that check the library and the session, then queue their operation.
class SessionCall12de2b0
{
public:
    template <class Operation, class Response, class Argument>
    static ServiceResult Submit(std::uint64_t a_sessionId, const Argument& a_argument, ResponseFactory<Response>& a_factory)
    {
        if (!IsServiceReady12fce70())
        {
            return Response::Fail(ServiceError::kNotReady, a_factory.Create());
        }
        // Asks the caller for a response and ties it to the session. guess: written as a lambda, the original helper is unknown.
        const auto createResponse = [&]
        {
            ServiceHolder<Response> result = a_factory.Create();
            result.data->sessionId = a_sessionId;
            return result;
        };
        ServiceHolder<Response> response = createResponse();
        std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
        if (!Function1305bc0(session))
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }
};
