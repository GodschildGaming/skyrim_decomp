// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EmptySessionCall12e4980, Submit, createResponse, result, Service, noSession, Argument1372c80, Argument137f980, Argument13a0860, Argument13a1620, Argument143f5e0, Argument14404c0, Operation12d7680, Operation12f1640, Operation130f940, Operation130f900, Operation13d7e70, Operation13d7e30, Service3356390, Service33565d0, Service3358030, Service3359f80: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "ServiceQueue_13485b0.h"

// The part of the library whose empty session is at 0x3356390.
struct Service3356390
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3356390
};

// The part of the library whose empty session is at 0x33565d0.
struct Service33565d0
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x33565d0
};

// The part of the library whose empty session is at 0x3358030.
struct Service3358030
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3358030
};

// The part of the library whose empty session is at 0x3359f80.
struct Service3359f80
{
    static std::shared_ptr<ServiceSession> noSession;  // 0x3359f80
};

// What each operation is asked to do; passed on unread.
struct Argument1372c80;
struct Argument137f980;
struct Argument13a0860;
struct Argument13a1620;
struct Argument143f5e0;
struct Argument14404c0;

class Operation12d7680 : public ServiceOperation
{
public:
    using Service = Service3356390;

    Operation12d7680(std::shared_ptr<ServiceSession> a_session, const Argument1372c80& a_argument, ServiceHolder<Response12daef0>&& a_response);  // 0x1372c80

    static void Destroy(void* a_operation);  // 0x12d7680

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12f1640 : public ServiceOperation
{
public:
    using Service = Service33565d0;

    Operation12f1640(std::shared_ptr<ServiceSession> a_session, const Argument137f980& a_argument, ServiceHolder<Response12f1770>&& a_response);  // 0x137f980

    static void Destroy(void* a_operation);  // 0x12f1640

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation130f940 : public ServiceOperation
{
public:
    using Service = Service3358030;

    Operation130f940(std::shared_ptr<ServiceSession> a_session, const Argument13a0860& a_argument, ServiceHolder<Response12daef0>&& a_response);  // 0x13a0860

    static void Destroy(void* a_operation);  // 0x130f940

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation130f900 : public ServiceOperation
{
public:
    using Service = Service3358030;

    Operation130f900(std::shared_ptr<ServiceSession> a_session, const Argument13a1620& a_argument, ServiceHolder<Response13108f0>&& a_response);  // 0x13a1620

    static void Destroy(void* a_operation);  // 0x130f900

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation13d7e70 : public ServiceOperation
{
public:
    using Service = Service3359f80;

    Operation13d7e70(std::shared_ptr<ServiceSession> a_session, const Argument143f5e0& a_argument, ServiceHolder<Response13d84a0>&& a_response);  // 0x143f5e0

    static void Destroy(void* a_operation);  // 0x13d7e70

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation13d7e30 : public ServiceOperation
{
public:
    using Service = Service3359f80;

    Operation13d7e30(std::shared_ptr<ServiceSession> a_session, const Argument14404c0& a_argument, ServiceHolder<Response13d8550>&& a_response);  // 0x14404c0

    static void Destroy(void* a_operation);  // 0x13d7e30

    std::uint8_t unk00008[0x23038];  // 00008
};

// Service calls that refuse their service's empty session.
class EmptySessionCall12e4980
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
        if (Operation::Service::noSession == session)
        {
            return Response::Fail(ServiceError::kNoSession, std::move(response));
        }
        return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
    }
};
