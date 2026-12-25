// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedCall12de700, Submit, SubmitQuiet, createResponse, result, name, Text, missing, HasText, NameOf, kLogLevel, Argument13627d0, Argument13629a0, Argument13635b0, Argument1364560, Argument1352c20, Argument1357780, Argument135b3f0, Argument1362350, Argument1362ed0, Argument1366b00, Argument1365fc0, Argument136bbb0, Argument136dc50, Argument136d690, Argument13633d0, Argument1364350, Argument13540a0, Argument1356220, Argument1366650, Operation12d7540, Operation12d7580, Operation12d75c0, Operation12d70c0, Operation12d7200, Operation12d72c0, Operation12d74c0, Operation12d7500, Operation12d7700, Operation12d7740, Operation12d78c0, Operation12d7a00, Operation12d79c0, Operation12d7100, Operation12d7180, Operation12d76c0, Operation12d6fc0, Operation12d7000, Operation12d7240, Operation12d7600, Operation12d7640, Operation12d7900, Operation12d7940, Text1ae3b40, Text1ae3b68, Text1ae3c10, Text1ae3c38: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "FreeFunction_1305bc0.h"
#include "ServiceQueue_13485b0.h"

// The log texts for a missing argument.
struct Text1ae3b40
{
    static const char missing[];  // 0x1ae3b40
};

struct Text1ae3b68
{
    static const char missing[];  // 0x1ae3b68
};

struct Text1ae3c10
{
    static const char missing[];  // 0x1ae3c10
};

struct Text1ae3c38
{
    static const char missing[];  // 0x1ae3c38
};

// What each operation is asked to do; only the name is checked here.
struct Argument13627d0
{
    const char* name;  // 00
};

struct Argument13629a0
{
    const char* name;  // 00
};

struct Argument13635b0
{
    const char* name;  // 00
};

struct Argument1364560
{
    const char* name;  // 00
};

struct Argument1352c20
{
    const char* name;  // 00
};

struct Argument1357780
{
    const char* name;  // 00
};

struct Argument135b3f0
{
    const char* name;  // 00
};

struct Argument1362350
{
    const char* name;  // 00
};

struct Argument1362ed0
{
    const char* name;  // 00
};

struct Argument1366b00
{
    const char* name;  // 00
};

struct Argument1365fc0
{
    const char* name;  // 00
};

struct Argument136bbb0
{
    const char* name;  // 00
};

struct Argument136dc50
{
    const char* name;  // 00
};

struct Argument136d690
{
    const char* name;  // 00
};

struct Argument13633d0
{
    const char* name;  // 00
};

struct Argument1364350
{
    const char* name;  // 00
};

struct Argument13540a0
{
    const char* name;  // 00
};

struct Argument1356220
{
    const char* name;  // 00
};

struct Argument1366650
{
    const char* name;  // 00
};

class Operation12d7540 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7540(std::shared_ptr<ServiceSession> a_session, const Argument13627d0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x13627d0
    Operation12d7540(std::shared_ptr<ServiceSession> a_session, const Argument13629a0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x13629a0

    static void Destroy(void* a_operation);  // 0x12d7540

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7580 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7580(std::shared_ptr<ServiceSession> a_session, const Argument13635b0& a_argument, ServiceHolder<Response12db310>&& a_response);  // 0x13635b0
    Operation12d7580(std::shared_ptr<ServiceSession> a_session, const Argument13633d0& a_argument, ServiceHolder<Response12db310>&& a_response);  // 0x13633d0

    static void Destroy(void* a_operation);  // 0x12d7580

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d75c0 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d75c0(std::shared_ptr<ServiceSession> a_session, const Argument1364560& a_argument, ServiceHolder<Response12db3c0>&& a_response);  // 0x1364560
    Operation12d75c0(std::shared_ptr<ServiceSession> a_session, const Argument1364350& a_argument, ServiceHolder<Response12db3c0>&& a_response);  // 0x1364350

    static void Destroy(void* a_operation);  // 0x12d75c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d70c0 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d70c0(std::shared_ptr<ServiceSession> a_session, const Argument1352c20& a_argument, ServiceHolder<Response12da3f0>&& a_response);  // 0x1352c20

    static void Destroy(void* a_operation);  // 0x12d70c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7200 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7200(std::shared_ptr<ServiceSession> a_session, const Argument1357780& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x1357780

    static void Destroy(void* a_operation);  // 0x12d7200

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d72c0 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d72c0(std::shared_ptr<ServiceSession> a_session, const Argument135b3f0& a_argument, ServiceHolder<Response12da970>&& a_response);  // 0x135b3f0

    static void Destroy(void* a_operation);  // 0x12d72c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d74c0 : public ServiceOperation
{
public:
    using Text = Text1ae3c38;

    Operation12d74c0(std::shared_ptr<ServiceSession> a_session, const Argument1362350& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1362350

    static void Destroy(void* a_operation);  // 0x12d74c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7500 : public ServiceOperation
{
public:
    using Text = Text1ae3c38;

    Operation12d7500(std::shared_ptr<ServiceSession> a_session, const Argument1362ed0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1362ed0

    static void Destroy(void* a_operation);  // 0x12d7500

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7700 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7700(std::shared_ptr<ServiceSession> a_session, const Argument1366b00& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1366b00

    static void Destroy(void* a_operation);  // 0x12d7700

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7740 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7740(std::shared_ptr<ServiceSession> a_session, const Argument1365fc0& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x1365fc0

    static void Destroy(void* a_operation);  // 0x12d7740

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d78c0 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d78c0(std::shared_ptr<ServiceSession> a_session, const Argument136bbb0& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x136bbb0

    static void Destroy(void* a_operation);  // 0x12d78c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7a00 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d7a00(std::shared_ptr<ServiceSession> a_session, const Argument136dc50& a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x136dc50

    static void Destroy(void* a_operation);  // 0x12d7a00

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d79c0 : public ServiceOperation
{
public:
    using Text = Text1ae3b40;

    Operation12d79c0(std::shared_ptr<ServiceSession> a_session, const Argument136d690& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x136d690

    static void Destroy(void* a_operation);  // 0x12d79c0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7100 : public ServiceOperation
{
public:
    Operation12d7100(std::shared_ptr<ServiceSession> a_session, const Argument13540a0& a_argument, ServiceHolder<Response12da4a0>&& a_response);  // 0x13540a0

    static void Destroy(void* a_operation);  // 0x12d7100

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7180 : public ServiceOperation
{
public:
    Operation12d7180(std::shared_ptr<ServiceSession> a_session, const Argument1356220& a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x1356220

    static void Destroy(void* a_operation);  // 0x12d7180

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d76c0 : public ServiceOperation
{
public:
    Operation12d76c0(std::shared_ptr<ServiceSession> a_session, const Argument1366650& a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1366650

    static void Destroy(void* a_operation);  // 0x12d76c0

    std::uint8_t unk00008[0x23038];  // 00008
};

// Operations that take the name alone.
class Operation12d6fc0 : public ServiceOperation
{
public:
    using Text = Text1ae3c10;

    Operation12d6fc0(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x1351f00

    static void Destroy(void* a_operation);  // 0x12d6fc0

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7000 : public ServiceOperation
{
public:
    using Text = Text1ae3b68;

    Operation12d7000(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da290>&& a_response);  // 0x13522b0

    static void Destroy(void* a_operation);  // 0x12d7000

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7240 : public ServiceOperation
{
public:
    using Text = Text1ae3b68;

    Operation12d7240(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da810>&& a_response);  // 0x1357fe0

    static void Destroy(void* a_operation);  // 0x12d7240

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7600 : public ServiceOperation
{
public:
    using Text = Text1ae3c10;

    Operation12d7600(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x1365320

    static void Destroy(void* a_operation);  // 0x12d7600

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7640 : public ServiceOperation
{
public:
    using Text = Text1ae3b68;

    Operation12d7640(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x1365940

    static void Destroy(void* a_operation);  // 0x12d7640

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7900 : public ServiceOperation
{
public:
    using Text = Text1ae3c10;

    Operation12d7900(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da550>&& a_response);  // 0x136bf70

    static void Destroy(void* a_operation);  // 0x12d7900

    std::uint8_t unk00008[0x23038];  // 00008
};

class Operation12d7940 : public ServiceOperation
{
public:
    using Text = Text1ae3b68;

    Operation12d7940(std::shared_ptr<ServiceSession> a_session, const char* a_argument, ServiceHolder<Response12da600>&& a_response);  // 0x136c550

    static void Destroy(void* a_operation);  // 0x12d7940

    std::uint8_t unk00008[0x23038];  // 00008
};

// Tells whether a text is present and not empty.
inline bool HasText(const char* a_text)
{
    return a_text && *a_text;
}

// The name in an argument block.
template <class Argument>
const char* NameOf(const Argument& a_argument)
{
    return a_argument.name;
}

// An argument that is the name itself.
inline const char* NameOf(const char* a_argument)
{
    return a_argument;
}

// Service calls that refuse an empty name.
class NamedCall12de700
{
public:
    // Queues the operation, or logs and reports a missing name.
    template <class Operation, class Argument, class Response>
    static ServiceResult Submit(std::uint64_t a_sessionId, Argument a_argument, ResponseFactory<Response>& a_factory)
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
        if (HasText(NameOf(a_argument)))
        {
            return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
        }
        const std::int32_t kLogLevel = 4;
        if (!Function128c360(s_level12d7c70, kLogLevel))
        {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(s_level12d7c70)) <= kLogLevel)
            {
                Obj12d7c70::Function12d7c70(kLogLevel, Operation::Text::missing);
            }
            if (Function128c1a0(kLogLevel, s_level12d7c70))
            {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Operation::Text::missing);
            }
        }
        return Response::Fail(ServiceError::kMissingArgument, std::move(response));
    }

    // The same without the log entry.
    template <class Operation, class Argument, class Response>
    static ServiceResult SubmitQuiet(std::uint64_t a_sessionId, Argument a_argument, ResponseFactory<Response>& a_factory)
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
        if (HasText(NameOf(a_argument)))
        {
            return GetServiceState12fc5f0()->queue->Post13485b0(MakeOperation<Operation>(session, a_argument, std::move(response)));
        }
        return Response::Fail(ServiceError::kMissingArgument, std::move(response));
    }
};
